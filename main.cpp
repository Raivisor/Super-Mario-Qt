#include <QApplication>
#include <QWidget>
#include <memory>

int main(int argc, char* argv[]) {
	QApplication app(argc, argv);

	auto window = std::make_unique<QWidget>(nullptr);
	window->show();

	return app.exec();
}
