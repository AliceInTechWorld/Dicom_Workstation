#ifndef STUDYCONTROLLER_H
#define STUDYCONTROLLER_H

#include "model/DicomFileReader.h"

#include <QObject>

class MainView;

class StudyController : public QObject {
    Q_OBJECT

    public:
        explicit StudyController(MainView *mainView);

    private:
        DicomFileReader m_dicomReader;
        MainView *m_mainView = nullptr;

    private slots:
        void onOpenFileRequested(QString  filePath);

};

#endif // STUDYCONTROLLER_H
