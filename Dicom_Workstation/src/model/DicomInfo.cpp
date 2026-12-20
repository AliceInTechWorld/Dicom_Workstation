#include "model/DicomInfo.h"

DicomInfo::DicomInfo() {

}

void DicomInfo::setPatientName(QString name) {
    this->m_patientName = name;
}

QString DicomInfo::getPatientName() {
    return m_patientName;
}

void DicomInfo::setPatientId(QString pat_id) {
    this->m_patId = pat_id;
}

QString DicomInfo::getPatientId() {
    return m_patId;
}

void DicomInfo::setStudyId(QString study_Id) {
    this->m_studyId = study_Id;
}

QString DicomInfo::getStudyId() {
    return m_studyId;
}

void DicomInfo::setStudyDesc(QString study_Desc) {
    this->m_studyDesc = study_Desc;
}

QString DicomInfo::getStudyDesc() {
    return m_studyDesc;
}

void DicomInfo::setSeriesId(QString series_Id) {
    this->m_seriesId = series_Id;
}

QString DicomInfo::getSeriesId() {
    return m_seriesId;
}

void DicomInfo::setSeriesDesc(QString series_Desc) {
    this->m_seriesDesc = series_Desc;
}

QString DicomInfo::getSeriesDesc() {
    return m_seriesDesc;
}

void DicomInfo::setInstanceNum(QString ins_Num) {
    m_instanceNo = ins_Num;
}

QString DicomInfo::getInstanceNum() {
    return m_instanceNo;
}

void DicomInfo::setModality(QString modality) {
    this->m_Modality = modality;
}

QString DicomInfo::getModality() {
    return m_Modality;
}