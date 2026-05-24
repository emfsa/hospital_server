#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QQueue>

#include "PainLevel.h"
#include <QTimer>
#include <QTcpServer>
#include <QTcpSocket>
#include "SQLWorker.h"
#include "secondScreen.h"
QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT


public:
    explicit MainWindow(QWidget *parent = nullptr);

    ~MainWindow() override;

private slots:
    void on_addClientTest_clicked();

    void on_PushToClient_clicked();

    void mainHandlerLoop();

    void on_CheckDB_clicked();

private:
    Ui::MainWindow *ui;
    secondScreen *secondui;
    QTcpServer *tcpServer;
    QTcpSocket *clientSocket = nullptr;
    QQueue<Visit> hardQueue;
    QQueue<Visit> mediumQueue;
    QQueue<Visit> lowQueue;
    SQLWorker* worker;
    QTimer *serverLoopTimer;

    void sendToDoctor();
    void updateInterface();
    void createPatient();

    void onNewConnection();
    void onReadyRead();
    void onClientDisconnected();
};
#endif // MAINWINDOW_H
