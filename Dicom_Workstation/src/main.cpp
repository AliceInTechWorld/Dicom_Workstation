/**
* File name   : main.cpp
* Class name  : main
* Description : Defines the entry point for the application.
**/

#include <QApplication>
#include <QFile>
#include <QFont>
#include <QIcon>
#include "view/MainWindow.h"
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

    // Look and feel: loaded from resources/theme/base.qss
    QFile styleFile(":/theme/theme/Base.qss");
    if(styleFile.open(QFile::ReadOnly)) {
        app.setStyleSheet(styleFile.readAll());
        styleFile.close();
    } else {
        qWarning("Style sheet not found");
    }

	MainWindow mainWindow;
	mainWindow.showMaximized();

	// TODO : size needs to be adjusted to the screen size. 


	return app.exec();
}