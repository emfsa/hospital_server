#include "secondscreen.h"
#include "ui_secondscreen.h"

secondScreen::secondScreen(QWidget *parent)
    : QWidget(parent, Qt::Window)
    , ui(new Ui::secondScreen)
{
    ui->setupUi(this);

    worker = new SQLWorker();

    showDB();

   serverLoopTimer = new QTimer(this);

    connect(serverLoopTimer,&QTimer::timeout,this,&secondScreen::DBloop);
   serverLoopTimer->start(3000);
}

void secondScreen::showDB()
{
    QStringList patients = worker->getPatientsForUI();
    ui->DB_table->clear();
    ui->DB_table->setRowCount(0);

    // Задаем 8 колонок
    ui->DB_table->setColumnCount(8);
    ui->DB_table->setHorizontalHeaderLabels({
        "ID", "Name", "Status", "Drugs", "Doctor", "Pain Info", "Ill?", "Date"
    });

    for(const QString& rowData : patients)
    {
        QStringList parts = rowData.split("|");

        if(parts.size() >= 8)
        {
            int currentRow = ui->DB_table->rowCount();
            ui->DB_table->insertRow(currentRow);

            for(int i = 0; i < 8; ++i) {
                ui->DB_table->setItem(currentRow, i, new QTableWidgetItem(parts[i].trimmed()));
            }
        }
    }


    ui->DB_table->horizontalHeader()->setSectionResizeMode(QHeaderView::ResizeToContents);

    ui->DB_table->horizontalHeader()->setSectionResizeMode(7, QHeaderView::Stretch);
}

void secondScreen::DBloop()
{
    showDB();
}
secondScreen::~secondScreen()
{
    delete ui;
}

void secondScreen::on_UpdateDB_clicked()
{
    showDB();
}

