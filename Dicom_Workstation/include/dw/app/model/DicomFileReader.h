#ifndef DICOMFILEREADER_H
#define DICOMFILEREADER_H

#include "model/DicomInfo.h"
#include <dcmtk/dcmdata/dctk.h>

#include <QString>

class DicomFileReader {

    public:
        DicomFileReader();

    public:
        QString readTag(DcmDataset* dataSet, DcmTagKey tag);
        bool readDicomFile(QString filePath, DicomInfo* dicom_info);
};

#endif // DICOMFILEREADER_H
