#ifndef SECONDSCREEN_H
#define SECONDSCREEN_H

#include <QWidget>
#include <QTimer>
#include "SQLWorker.h"

namespace Ui {
class secondScreen;
}

class secondScreen : public QWidget
{
    Q_OBJECT

public:
    explicit secondScreen(QWidget *parent = nullptr);
    ~secondScreen();

    void showDB();

    void DBloop();
private slots:
    void on_UpdateDB_clicked();

private:
    Ui::secondScreen *ui;
    SQLWorker* worker;
    QTimer *serverLoopTimer;
};

#endif // SECONDSCREEN_H
