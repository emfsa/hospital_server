#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include <chrono>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    tcpServer = new QTcpServer(this);

    if (!tcpServer->listen(QHostAddress::Any, 1234)) {
        ui->statusDocterm->setText("Ошибка: Сервер не запустился");
    } else {
        ui->statusDocterm->setText("Сервер онлайн. Порт: 1234");
    }

    connect(tcpServer, &QTcpServer::newConnection, this, &MainWindow::onNewConnection);

    serverLoopTimer = new QTimer(this);
    connect(serverLoopTimer, &QTimer::timeout, this,&MainWindow::mainHandlerLoop);
    serverLoopTimer->start(3000);
    worker = new SQLWorker();
    worker->debugCheckTable();
}



MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::sendToDoctor()
{
    if(!hardQueue.isEmpty())
    {

        Visit patient = hardQueue.dequeue();
        ui->statusDocterm->setText(QString::fromStdString(patient.getVisitID()));
    }
    else if(!mediumQueue.isEmpty())
    {
        Visit patient = mediumQueue.dequeue();
        ui->statusDocterm->setText(QString::fromStdString(patient.getVisitID()));
    }
    else if(!lowQueue.isEmpty())
    {
        Visit patient = lowQueue.dequeue();
        ui->statusDocterm->setText(QString::fromStdString(patient.getVisitID()));
    }
    else
    {
        ui->statusDocterm->setText("Очереди пусты");
    }

    updateInterface();
}

void MainWindow::updateInterface()
{
    ui->ListHard->clear();
    ui->ListMedium->clear();
    ui->ListLow->clear();
    for(Visit &v : hardQueue)
    {
        ui->ListHard->addItem(QString::fromStdString(v.getVisitID()));
    }
    for(Visit &v : mediumQueue)
    {
        ui->ListMedium->addItem(QString::fromStdString(v.getVisitID()));
    }
    for(Visit &v : lowQueue)
    {
        ui->ListLow->addItem(QString::fromStdString(v.getVisitID()));
    }
}

void MainWindow::createPatient()
{
    auto now = std::chrono::system_clock::now();
    std::string testID = "ID-" + std::to_string(rand() % 9000 + 1000);

    std::vector<Drug> drugs;
    std::string doctor;
    std::string symptoms;
    std::string status;
    bool isUrgent = false;


    int choice = rand() % 3;

    switch (choice) {
    case 0: // low
        doctor = "Dr. Blue (GP)";
        symptoms = "Physical Examination";
        status = "Waiting (Low)";
        isUrgent = false;
        drugs.push_back(Drug("Multivitamins", 1.0));
        lowQueue.enqueue(Visit(now, doctor, symptoms, isUrgent, drugs, status, testID));
        break;

    case 1: // mid
        doctor = "Dr. Brown (ENT)";
        symptoms = "Ear Infection & Fever";
        status = "Waiting (Medium)";
        isUrgent = false;
        drugs.push_back(Drug("Amoxicillin", 500.0));
        drugs.push_back(Drug("Paracetamol", 200.0));
        mediumQueue.enqueue(Visit(now, doctor, symptoms, isUrgent, drugs, status, testID));
        break;

    case 2: // high
        doctor = "Dr. Red (ER)";
        symptoms = "Acute Trauma / Injury";
        status = "CRITICAL (High)";
        isUrgent = true;
        drugs.push_back(Drug("Painkiller IV", 50.0));
        hardQueue.enqueue(Visit(now, doctor, symptoms, isUrgent, drugs, status, testID));
        break;
    }


    Visit* lastAdded;
    if (choice == 0) lastAdded = &lowQueue.back();
    else if (choice == 1) lastAdded = &mediumQueue.back();
    else lastAdded = &hardQueue.back();

    if (worker && lastAdded) {
        worker->savePatient(*lastAdded);
    }

    updateInterface();
}
void MainWindow::on_addClientTest_clicked()
{
    createPatient();
}


void MainWindow::on_PushToClient_clicked()
{
    sendToDoctor();
}


void MainWindow::mainHandlerLoop()
{
    if(!hardQueue.isEmpty() || !mediumQueue.isEmpty() || !lowQueue.isEmpty())
    {
        sendToDoctor();
    }

}


void MainWindow::onNewConnection()
{
    clientSocket = tcpServer->nextPendingConnection();


    connect(clientSocket, &QTcpSocket::readyRead, this, &MainWindow::onReadyRead);
    connect(clientSocket, &QTcpSocket::disconnected, this, &MainWindow::onClientDisconnected);

    ui->statusDocterm->setText("Врач подключился!");
}
void MainWindow::onReadyRead()
{

    if (clientSocket) {
        QByteArray data = clientSocket->readAll();
        qDebug() << "Socket: Получено от врача:" << data;
    }
}

void MainWindow::onClientDisconnected()
{
    ui->statusDocterm->setText("Врач отключился");

    if (clientSocket) {

        clientSocket->deleteLater();
        clientSocket = nullptr;
    }
    qDebug() << "Socket: Соединение закрыто.";
}

void MainWindow::on_CheckDB_clicked()
{
    secondui = new secondScreen();

    secondui->setAttribute(Qt::WA_DeleteOnClose);

    secondui->show();
    qDebug() << "open";
}

