#include "view/ThumbNailView.h"
#include "Constants.h"

#include <QFile>
#include <QListWidget>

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

    // A list that shows items as a grid of pictures
    auto* list = new QListWidget(this);
    list->setViewMode(QListView::IconMode);     // grid instead of rows
    list->setIconSize(QSize(96, 96));            // thumbnail size
    list->setResizeMode(QListView::Adjust);      // re-arrange when the pane is resized
    list->setMovement(QListView::Static);        // user can't drag them around
    list->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff); // Cannot scroll sideways, only up/down
    list->setSpacing(8);

    // Sample items (real images come later)
    for (int i = 1; i <= 5; ++i) {
        list->addItem(new QListWidgetItem(QIcon(":/icons/icons/app-icon.png"),
                                          QString::number(i)));
    }

    setWidget(list);
}