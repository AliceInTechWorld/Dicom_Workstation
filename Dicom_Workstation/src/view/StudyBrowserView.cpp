
#include "view/StudyBrowserView.h"
#include "Constants.h"

#include <QFile>
#include <QTreeWidget>

using dw::app::Constants;

StudyBrowserView::StudyBrowserView(QWidget *parent)
    : QDockWidget(tr("Study Browser"), parent) {

    setObjectName(Constants::DW_STUDYBROWSER_NAME);
    // Fixed pane: no float/close buttons, can't be moved or undocked
    setFeatures(QDockWidget::NoDockWidgetFeatures);

    // Only allowed on the left side
    setAllowedAreas(Qt::LeftDockWidgetArea);

    // Set Min and Max Width.
    setFixedWidth(Constants::DW_STUDYBROWSER_WIDTH);
    setFixedHeight(Constants::DW_STUDYBROWSER_HEIGHT);

    // Load the style for this View.
    QFile styleFile(":/theme/theme/StudyBrowser.qss");
    if (styleFile.open(QFile::ReadOnly)) {
        setStyleSheet(styleFile.readAll());
    } else {
        qWarning("Style sheet not found for StudyBrowserView");
    }

    // Create the tree and put it inside the dock
    m_treeWidget = new QTreeWidget(this);
    m_treeWidget->setHeaderHidden(true);
    setWidget(m_treeWidget);
}

void StudyBrowserView::populateTree(DicomInfo &dicomInfo){
    auto* patient = new QTreeWidgetItem(m_treeWidget);
    patient->setText(0, "Patient: " + dicomInfo.getPatientName());

    auto* study = new QTreeWidgetItem(patient);
    study->setText(0, "Study: " + dicomInfo.getStudyDesc());

    auto* series = new QTreeWidgetItem(study);
    series->setText(0, "Series: " + dicomInfo.getSeriesDesc());

    auto* instance = new QTreeWidgetItem(series);
    instance->setText(0, "Instance " + dicomInfo.getInstanceNum());

    m_treeWidget->expandAll();
}
