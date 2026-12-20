#include "controller/StudyController.h"
#include "model/DicomInfo.h"
#include "view/MainView.h"
#include "view/StudyBrowserView.h"

#include <QMessageBox>

StudyController::StudyController(MainView *mainView) {
    m_mainView = mainView;

    // Connect the signals to the slot.
    connect(m_mainView, &MainView::openFileRequested, this, &StudyController::onOpenFileRequested); // When MainView emits openFileRequested, call the slot.
}

void StudyController::onOpenFileRequested(QString  filePath) {
    // Read the dicom file.
    DicomInfo dicomInfo;

    bool readSuccess = m_dicomReader.readDicomFile(filePath, &dicomInfo);
    if( !readSuccess ) {
        //qWarning("Dicom file read failed");
        QMessageBox::warning(m_mainView, tr("Warning"), tr("Cannot read the DICOM file!"));
        return;
    } else {
        // Display the data in study browser view.
        m_mainView->getStudyView()->populateTree(dicomInfo);
    }
}