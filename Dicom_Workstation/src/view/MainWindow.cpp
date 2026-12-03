#include "view/MainWindow.h"
#include "ui_MainWindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    connect(ui->actionOpenFile, &QAction::triggered, this, &MainWindow::onActionOpenFileTriggered);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::onActionOpenFileTriggered()
{
    // TODO
    QMessageBox::information(this, tr("open dialog"), tr("Opening..."), QMessageBox::Ok | QMessageBox::Cancel);
}

