#ifndef IMAGEINFOVIEW_H
#define IMAGEINFOVIEW_H

#include <QDockWidget>
#include <QTabWidget>

class ImageInfoView : public QDockWidget {

    public:
        explicit ImageInfoView(QWidget* parent);

    private:
        QTabWidget* m_tabWidget = nullptr;

};

#endif // IMAGEINFOVIEW_H
