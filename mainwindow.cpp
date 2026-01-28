#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include <string>
#include <vector>
#include <cstdlib>
#include <thread>
#include <chrono>

class ping {
public:
    std::atomic<bool> Stop;
    std::atomic<bool> IsWorking;
    bool PingResult;
    bool IsFailed;
    bool WaitingConnect;
    int FailedCounter;
    std::vector <std::string> FailedTime = {};
};

ping PingState;

std::thread PingThread;

unsigned short delay = 1000;

bool monitoringThreadRunning;

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    PingState.Stop = false;
    PingState.IsWorking = false;
}

MainWindow::~MainWindow()
{
    PingState.Stop = true;
    PingState.IsWorking = false;
    if (PingThread.joinable()) {
        PingThread.join();
    }
    delete ui;
}

bool ping_host(const std::string& host) {
    std::string command = "ping -c 1 -W 1 " + host + " > /dev/null 2>&1";
    int result = system(command.c_str());
    return (result == 0);
}

void MainWindow::monitoring() {
    while (!PingState.Stop) {
        bool result = ping_host("8.8.8.8");

        // Обновляем UI через invokeMethod для безопасности
        QMetaObject::invokeMethod(this, [this, result]() {
            if (result) {
                ui->StatusLabel->setText("Status: OK");
            } else {
                ui->StatusLabel->setText("Status: Error");
            }
        });

        std::this_thread::sleep_for(std::chrono::milliseconds(delay));
    }

    // Сбрасываем флаги после завершения
    PingState.IsWorking = false;
    monitoringThreadRunning = false;
}

void MainWindow::on_StartMonitoringButton_clicked()
{
    if(!PingState.IsWorking) {
        PingState.Stop = false;
        PingState.IsWorking = true;
        monitoringThreadRunning = true;

        // Если предыдущий поток завершен, создаем новый
        if (PingThread.joinable()) {
            PingThread.join();
        }

        PingThread = std::thread(&MainWindow::monitoring, this);
    }
}

void MainWindow::on_ConfirmButton_clicked()
{
    delay = ui->LineEditDelay->text().toInt();
}

void MainWindow::on_StopMonitoringButton_clicked()
{
    PingState.Stop = true;
    PingState.IsWorking = false;

    // Ждем завершения потока
    if (PingThread.joinable()) {
        PingThread.join();
    }

    ui->StatusLabel->setText("Status: N/A");
    monitoringThreadRunning = false;
}
