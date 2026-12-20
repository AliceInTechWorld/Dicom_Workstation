#ifndef STUDYBROWSERVIEW_H
#define STUDYBROWSERVIEW_H

#include "model/DicomInfo.h"

#include <QDockWidget>
#include <QTreeWidget>

class StudyBrowserView : public QDockWidget {
    Q_OBJECT

    public:
        explicit StudyBrowserView(QWidget *parent = nullptr);
        void populateTree(DicomInfo &dicomInfo);

    private:
        QTreeWidget* m_treeWidget = nullptr;
}; // End of StudyBrowserView class

#endif // STUDYBROWSERVIEW_H
