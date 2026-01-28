/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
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
    QLabel *label;
    QLineEdit *LineEditDelay;
    QPushButton *ConfirmButton;
    QPushButton *StartMonitoringButton;
    QPushButton *StopMonitoringButton;
    QLabel *StatusLabel;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(389, 213);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(10, 10, 58, 18));
        LineEditDelay = new QLineEdit(centralwidget);
        LineEditDelay->setObjectName("LineEditDelay");
        LineEditDelay->setGeometry(QRect(50, 10, 241, 26));
        ConfirmButton = new QPushButton(centralwidget);
        ConfirmButton->setObjectName("ConfirmButton");
        ConfirmButton->setGeometry(QRect(300, 10, 81, 26));
        StartMonitoringButton = new QPushButton(centralwidget);
        StartMonitoringButton->setObjectName("StartMonitoringButton");
        StartMonitoringButton->setGeometry(QRect(10, 40, 281, 61));
        StopMonitoringButton = new QPushButton(centralwidget);
        StopMonitoringButton->setObjectName("StopMonitoringButton");
        StopMonitoringButton->setGeometry(QRect(300, 40, 81, 61));
        StatusLabel = new QLabel(centralwidget);
        StatusLabel->setObjectName("StatusLabel");
        StatusLabel->setGeometry(QRect(10, 110, 371, 61));
        QFont font;
        font.setPointSize(36);
        StatusLabel->setFont(font);
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 389, 23));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "PingCheckerGui", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "Delay:", nullptr));
        ConfirmButton->setText(QCoreApplication::translate("MainWindow", "Confirm", nullptr));
        StartMonitoringButton->setText(QCoreApplication::translate("MainWindow", "Start monitoring", nullptr));
        StopMonitoringButton->setText(QCoreApplication::translate("MainWindow", "STOP", nullptr));
        StatusLabel->setText(QCoreApplication::translate("MainWindow", "Status: N/A", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
