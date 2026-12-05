#include "view/MainView.h"
#include "ui_MainView.h"

#include "view/StudyBrowserView.h"
#include "view/ThumbNailView.h"


MainView::MainView(QWidget *parent)
    : QMainWindow(parent)
    , m_ui(new Ui_MainView)
{
    m_ui->setupUi(this);

    // Add the StudyBrowserView to the MainWindow.
    m_studyBrowser = new StudyBrowserView(this);
    addDockWidget(Qt::LeftDockWidgetArea, m_studyBrowser);

    // Add the ThumbnailView to the MainWindow
    m_thumbNailView = new ThumbNailView(this);
    addDockWidget(Qt::LeftDockWidgetArea,m_thumbNailView);

    connect(m_ui->actionOpenFile, &QAction::triggered, this, &MainView::onActionOpenFileTriggered);
}

MainView::~MainView()
{
    delete m_ui;
}

void MainView::onActionOpenFileTriggered()
{
    // TODO
    QMessageBox::information(this, tr("open dialog"), tr("Opening..."), QMessageBox::Ok | QMessageBox::Cancel);
}

