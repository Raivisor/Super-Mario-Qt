#include <QApplication>
#include <QWidget>
#include <memory>

#include "first_level.hpp"

int main(int argc, char* argv[]) {
	QApplication app(argc, argv);

	auto first_level = std::make_unique<sea::FirstLevel>(nullptr);
	first_level->show();
	first_level->present();

	return app.exec();
}
