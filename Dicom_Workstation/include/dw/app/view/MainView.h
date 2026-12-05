#ifndef MAINVIEW_H
#define MAINVIEW_H

#include <QMainWindow>
#include <QMessageBox>

class Ui_MainView;
class StudyBrowserView;

class MainView : public QMainWindow {
    Q_OBJECT

    public:
        explicit MainView(QWidget *parent = nullptr);
        ~MainView();

    private slots:
        void onActionOpenFileTriggered();

    private:
        Ui_MainView *ui;
        StudyBrowserView* m_studyBrowser = nullptr;
};

#endif // MAINVIEW_H
