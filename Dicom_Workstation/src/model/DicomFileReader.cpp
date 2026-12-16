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
    QString name = readTag(dicom_dataSet, DCM_PatientName);
    qDebug() << "Patient name:" << name;
    dicom_info->setPatientName(name);


    return true;
}

