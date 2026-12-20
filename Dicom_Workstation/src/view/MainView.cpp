#include "view/MainView.h"
#include "ui_MainView.h"
#include "view/StudyBrowserView.h"
#include "view/ThumbNailView.h"
#include "view/ImageView.h"
#include "view/ImageInfoView.h"

#include <QFileDialog>

MainView::MainView(QWidget *parent)
    : QMainWindow(parent)
    , m_ui(new Ui_MainView) {

    m_ui->setupUi(this);

    // Add the StudyBrowserView to the MainWindow.
    m_studyBrowser = new StudyBrowserView(this);
    addDockWidget(Qt::LeftDockWidgetArea, m_studyBrowser);

    // Add the ThumbnailView to the MainWindow
    m_thumbNailView = new ThumbNailView(this);
    addDockWidget(Qt::LeftDockWidgetArea,m_thumbNailView);

    // Add ImageView to the MainWindow
    m_imageView = new ImageView(this);
    setCentralWidget(m_imageView);

    // Add Image info view to the MainWindow
    m_imageInfoView = new ImageInfoView(this);
    addDockWidget(Qt::RightDockWidgetArea, m_imageInfoView);

    connect(m_ui->actionOpenFile, &QAction::triggered, this, &MainView::onActionOpenFileTriggered);
}

MainView::~MainView() {
    delete m_ui;
}

void MainView::onActionOpenFileTriggered() {
    QString filePath = QFileDialog::getOpenFileName(this, tr("Open DICOM File"), QString(), tr("DICOM Files (*.dcm);;All Files (*)"));
    if (!filePath.isEmpty()) {
        emit openFileRequested(filePath);
    }

}

StudyBrowserView* MainView::getStudyView() {
    return m_studyBrowser;
}


