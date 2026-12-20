#ifndef MAINVIEW_H
#define MAINVIEW_H

#include <QMainWindow>
#include <QMessageBox>

class Ui_MainView;
class StudyBrowserView;
class ThumbNailView;
class ImageView;
class ImageInfoView;

class MainView : public QMainWindow {
    Q_OBJECT

    public:
        explicit MainView(QWidget *parent = nullptr);
        ~MainView();

    private slots:
        void onActionOpenFileTriggered();

    signals:
        void openFileRequested(QString  filePath);

    private:
        Ui_MainView *m_ui;
        StudyBrowserView* m_studyBrowser = nullptr;
        ThumbNailView* m_thumbNailView = nullptr;
        ImageView* m_imageView = nullptr;
        ImageInfoView* m_imageInfoView = nullptr;

    public:
        StudyBrowserView* getStudyView();
};

#endif // MAINVIEW_H
