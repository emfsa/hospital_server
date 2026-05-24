/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QListWidget *ListHard;
    QListWidget *ListMedium;
    QListWidget *ListLow;
    QPushButton *PushToClient;
    QLabel *statusDocterm;
    QPushButton *addClientTest;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QPushButton *CheckDB;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        ListHard = new QListWidget(centralwidget);
        ListHard->setObjectName("ListHard");
        ListHard->setGeometry(QRect(80, 20, 150, 200));
        ListMedium = new QListWidget(centralwidget);
        ListMedium->setObjectName("ListMedium");
        ListMedium->setGeometry(QRect(330, 20, 150, 200));
        ListLow = new QListWidget(centralwidget);
        ListLow->setObjectName("ListLow");
        ListLow->setGeometry(QRect(560, 20, 150, 200));
        PushToClient = new QPushButton(centralwidget);
        PushToClient->setObjectName("PushToClient");
        PushToClient->setGeometry(QRect(270, 380, 91, 50));
        statusDocterm = new QLabel(centralwidget);
        statusDocterm->setObjectName("statusDocterm");
        statusDocterm->setGeometry(QRect(630, 370, 151, 16));
        addClientTest = new QPushButton(centralwidget);
        addClientTest->setObjectName("addClientTest");
        addClientTest->setGeometry(QRect(440, 380, 80, 50));
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(130, 230, 49, 16));
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(380, 230, 49, 16));
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(610, 230, 49, 16));
        CheckDB = new QPushButton(centralwidget);
        CheckDB->setObjectName("CheckDB");
        CheckDB->setGeometry(QRect(350, 460, 91, 50));
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 21));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        PushToClient->setText(QCoreApplication::translate("MainWindow", "pushToClient", nullptr));
        statusDocterm->setText(QCoreApplication::translate("MainWindow", "TextLabel", nullptr));
        addClientTest->setText(QCoreApplication::translate("MainWindow", "newpacient", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\">Hard</p></body></html>", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\">Medium</p></body></html>", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\">Low</p><p align=\"center\"><br/></p></body></html>", nullptr));
        CheckDB->setText(QCoreApplication::translate("MainWindow", "CHECKDB", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
