/**
* File name   : main.cpp
* Class name  : main
* Description : Defines the entry point for the application.
**/

#include <QApplication>
#include <QFile>
#include <QFont>
#include <QIcon>
#include "view/MainView.h"
#include "controller/StudyController.h"
#include "Constants.h"

using dw::app::Constants;

int main(int argc, char* argv[]) {
	// Qt Widgets based GUI application
	QApplication app(argc, argv);

    // Set the name & icon for the application.
    app.setApplicationDisplayName(Constants::DW_APP_NAME);
    app.setWindowIcon(QIcon(":/icons/icons/app-icon.png"));

    // Set Font size.
    QFont font = app.font();
    font.setPointSize(Constants::DW_DEFAULT_FONTPOINTSIZE);
    app.setFont(font);
    app.setFont(font, "QMenuBar");

    // Set the style of the main window.
    app.setStyle("Fusion");

    // Load the style for this View.
    QFile styleFile(":/theme/theme/Base.qss");
    if(styleFile.open(QFile::ReadOnly)) {
        app.setStyleSheet(styleFile.readAll());
        styleFile.close();
    } else {
        qWarning("Style sheet not found for MainView");
    }

    MainView mainWindow;
    mainWindow.showMaximized();

    // TODO : size needs to be adjusted to the screen size.

    // Create all the controllers.
    StudyController studyCtrl(&mainWindow);

	return app.exec();
}