#pragma once

#include <memory>
#include <QWidget>
#include <vector>

namespace sea {
	class FirstLevel : public QWidget {
		private:
			std::unique_ptr<QWidget> mario;
			std::vector<QWidget*> grounds;

		public:
			FirstLevel(QWidget* parent = nullptr);
			void present();

		private:
			void init_data();
	};
}
