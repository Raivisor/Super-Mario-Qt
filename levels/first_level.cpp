#include "first_level.hpp"

using sea::FirstLevel;

FirstLevel::FirstLevel(QWidget* parent) : QWidget(parent) {
	init_data();
}

void FirstLevel::present() {
	mario->show();
	for(const auto ground : grounds) {
		ground->show();
	}
}

// ----------------------------------------------------------------------------
// 					PRIVATE
// ----------------------------------------------------------------------------
void FirstLevel::init_data() {
	mario = std::make_unique<QWidget>(this);
	mario->setGeometry(100, 100, 50, 100);
	mario->setStyleSheet("background-color: #bf0000;");
	QWidget *ground = new QWidget(this);
	ground->setGeometry(0, 200, 300, 20);
	ground->setStyleSheet("background-color: #452c19;");
	grounds.push_back(ground);
}
