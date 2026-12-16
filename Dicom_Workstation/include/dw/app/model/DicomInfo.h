#ifndef DICOMINFO_H
#define DICOMINFO_H

#include <QString>

class DicomInfo {

    private:
        QString m_patientName;
        QString m_studyId;
        QString m_seriesId;

    public:
        DicomInfo();
        void setPatientName(QString name);
        QString getPatientName();
};

#endif // DICOMINFO_H
