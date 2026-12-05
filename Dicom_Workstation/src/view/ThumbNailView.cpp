#include "view/ThumbNailView.h"
#include "Constants.h"

#include <QFile>

using dw::app::Constants;

ThumbNailView::ThumbNailView(QWidget *parent)
    : QDockWidget(parent) {

    // Set the object name and make it a fixed pane.
    setObjectName(Constants::DW_THUMBVIEW_NAME);
    setFeatures(QDockWidget::NoDockWidgetFeatures);
    setAllowedAreas(Qt::LeftDockWidgetArea);

    // Set the width & height
    setMinimumWidth(Constants::DW_THUMBVIEW_WIDTH);
    setMaximumHeight(Constants::DW_THUMBVIEW_HEIGHT);

    QFile scriptFile(":/theme/theme/ThumbNail.qss");
    if( scriptFile.open(QFile::ReadOnly)) {
        setStyleSheet(scriptFile.readAll());
    } else {
        qWarning("Style sheet not found for ThumbNail View");
    }
}