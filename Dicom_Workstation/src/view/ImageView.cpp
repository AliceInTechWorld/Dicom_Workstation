#include "view/ImageView.h"
#include "Constants.h"
#include <QGraphicsTextItem>

using dw::app::Constants;

ImageView::ImageView(QWidget * parent)
    : QGraphicsView(parent),
    m_scene(new QGraphicsScene(this)) {

    setObjectName("ImageView");
    setScene(m_scene);

    setBackgroundBrush(Qt::black);
    setFrameShape(QFrame::NoFrame);

    // Placeholder until an image is loaded as default.
    QGraphicsTextItem* text = m_scene->addText(tr("No image loaded"));
    text->setDefaultTextColor(Qt::gray);

}