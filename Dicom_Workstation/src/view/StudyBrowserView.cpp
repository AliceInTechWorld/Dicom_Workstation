
#include "view/StudyBrowserView.h"
#include "Constants.h"

#include <QFile>

using dw::app::Constants;

StudyBrowserView::StudyBrowserView(QWidget *parent)
    : QDockWidget(tr("Study Browser"), parent)
{
    setObjectName(Constants::DW_STUDYBROWSER_NAME);
    // Fixed pane: no float/close buttons, can't be moved or undocked
    setFeatures(QDockWidget::NoDockWidgetFeatures);

    // Only allowed on the left side
    setAllowedAreas(Qt::LeftDockWidgetArea);

    // Set Min and Max Width.
    setMinimumWidth(250);
    setMaximumWidth(450);

    // Load the style for this View.
    QFile styleFile(":/theme/theme/StudyBrowser.qss");
    if (styleFile.open(QFile::ReadOnly)) {
        setStyleSheet(styleFile.readAll());
    } else {
        qWarning("Style sheet not found for StudyBrowserView");
    }
}