#include "model/DicomFileReader.h"

#include <QDebug>


DicomFileReader::DicomFileReader() {

}

QString DicomFileReader::readTag(DcmDataset* dataSet, DcmTagKey tag){
    OFString value;
    if (dataSet->findAndGetOFString(tag, value).good()) {
        return QString::fromLatin1(value.c_str());
    }
    return QString();
}

bool DicomFileReader::readDicomFile(QString filePath, DicomInfo* dicom_info) {

    DcmFileFormat dicom_File;

    // Convert the Qt string to the format DCMTK understands
    QByteArray path = filePath.toLocal8Bit();

    // Load the File;
    OFCondition status = dicom_File.loadFile(path.constData());
    if(status.bad()) {
        qWarning() << "Could not read DICOM file:" << filePath << status.text();
        return false;
    }

    // Get data from the dicom file.
    DcmDataset *dicom_dataSet = dicom_File.getDataset();
    QString name        = readTag(dicom_dataSet, DCM_PatientName);
    QString patId       = readTag(dicom_dataSet, DCM_PatientID);
    QString studyId     = readTag(dicom_dataSet, DCM_StudyID);
    QString studyDesc   = readTag(dicom_dataSet, DCM_StudyDescription);
    QString seriesId    = readTag(dicom_dataSet, DCM_SeriesNumber);
    QString seriesDesc  = readTag(dicom_dataSet, DCM_SeriesDescription);
    QString instanceNum = readTag(dicom_dataSet, DCM_InstanceNumber);
    QString modality    = readTag(dicom_dataSet, DCM_Modality);

    dicom_info->setPatientName(name);
    dicom_info->setPatientId(patId);
    dicom_info->setStudyId(studyId);
    dicom_info->setStudyDesc(studyDesc);
    dicom_info->setSeriesId(seriesId);
    dicom_info->setSeriesDesc(seriesDesc);
    dicom_info->setInstanceNum(instanceNum);
    dicom_info->setModality(modality);

    return true;
}

