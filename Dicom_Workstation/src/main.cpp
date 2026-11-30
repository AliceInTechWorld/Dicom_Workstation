/**
* File name   : main.cpp
* Class name  : main
* Description : Defines the entry point for the application.
**/

#include <QApplication>
#include <QMainWindow>
#include <QRect>

int main(int argc, char* argv[]) {
	// Qt Widgets based GUI application
	QApplication app(argc, argv);
	QMainWindow mainWindow;

	// Create the main window.
	mainWindow.setWindowTitle("Main Window");
	mainWindow.resize(1280, 800);
	// TODO : size needs to be adjusted to the screen size. 
	mainWindow.showMaximized();



	return app.exec();
}