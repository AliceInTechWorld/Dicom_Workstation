#ifndef IMAGEVIEW_H
#define IMAGEVIEW_H

#include <QGraphicsView>
#include <QGraphicsScene>

class ImageView : public QGraphicsView  {
    Q_OBJECT

    public :
       explicit ImageView(QWidget* parent);

    private:
        QGraphicsScene* m_scene = nullptr;
};

#endif // IMAGEVIEW_H
