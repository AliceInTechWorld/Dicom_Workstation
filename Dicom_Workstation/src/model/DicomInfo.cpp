#include "model/DicomInfo.h"

DicomInfo::DicomInfo() {

}

void DicomInfo::setPatientName(QString name) {
    this->m_patientName = name;
}

QString DicomInfo::getPatientName() {
    return m_patientName;
}