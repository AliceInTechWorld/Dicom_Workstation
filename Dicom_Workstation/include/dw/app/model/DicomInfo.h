#ifndef DICOMINFO_H
#define DICOMINFO_H

#include <QString>

class DicomInfo {

    private:
        QString m_patientName;
        QString m_patId;

        QString m_studyId;
        QString m_studyDesc;

        QString m_seriesId;
        QString m_seriesDesc;

        QString m_instanceNo;

        QString m_Modality;

    public:
        DicomInfo();

        void setPatientName(QString name);
        QString getPatientName();
        void setPatientId(QString pat_id);
        QString getPatientId();

        void setStudyId(QString study_Id);
        QString getStudyId();
        void setStudyDesc(QString study_Desc);
        QString getStudyDesc();

        void setSeriesId(QString series_Id);
        QString getSeriesId();
        void setSeriesDesc(QString series_Desc);
        QString getSeriesDesc();

        void setInstanceNum(QString ins_Num);
        QString getInstanceNum();

        void setModality(QString modality);
        QString getModality();

};

#endif // DICOMINFO_H
