#include "view/ImageInfoView.h"
#include "Constants.h"

#include <QTableWidget>
#include <QFile>

using dw::app::Constants;

ImageInfoView::ImageInfoView(QWidget* parent)
    : QDockWidget(parent), m_tabWidget(new QTabWidget(this)) {

    setObjectName(Constants::DW_IMAGEINFO_VIEW_NAME);

    // Set max size.
    setFixedHeight(Constants::DW_IMAGEINFO_HEIGHT);
    setFixedWidth(Constants::DW_IMAGEINFO_WIDTH);

    // Fixed pane: no float/close buttons, can't be moved or undocked
    setFeatures(QDockWidget::NoDockWidgetFeatures);

    // Only allowed on the right side.
    setAllowedAreas(Qt::RightDockWidgetArea);

    // Add the tabs.
    m_tabWidget->addTab(new QTableWidget(this), tr("Measurements"));
    m_tabWidget->addTab(new QTableWidget(this), tr("Annotations"));
    m_tabWidget->addTab(new QTableWidget(this), tr("DICOM tags"));
    setWidget(m_tabWidget);

    // Load the style for this View.
    QFile styleFile(":/theme/theme/ImageInfo.qss");
    if (styleFile.open(QFile::ReadOnly)) {
        setStyleSheet(styleFile.readAll());
    } else {
        qWarning("Style sheet not found for StudyBrowserView");
    }
}