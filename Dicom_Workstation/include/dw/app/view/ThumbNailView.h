#ifndef THUMBNAILVIEW_H
#define THUMBNAILVIEW_H

#include <QDockWidget>

class ThumbNailView : public QDockWidget {
    Q_OBJECT

    public:
        explicit ThumbNailView(QWidget* parent = nullptr);
};

#endif // THUMBNAILVIEW_H
