#ifndef MAINVIEW_H
#define MAINVIEW_H

#include <QMainWindow>
#include <QMessageBox>

class Ui_MainView;
class StudyBrowserView;
class ThumbNailView;

class MainView : public QMainWindow {
    Q_OBJECT

    public:
        explicit MainView(QWidget *parent = nullptr);
        ~MainView();

    private slots:
        void onActionOpenFileTriggered();

    private:
        Ui_MainView *m_ui;
        StudyBrowserView* m_studyBrowser = nullptr;
        ThumbNailView* m_thumbNailView = nullptr;
};

#endif // MAINVIEW_H
