#include "view/StudyBrowserView.h"
#include <QFile>

StudyBrowserView::StudyBrowserView(QWidget* parent)
    : QDockWidget(tr("Study Browser"), parent)

{
    setObjectName("studyBrowserView");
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