#include <QApplication>
#include <QWidget>
#include <QLabel>
#include <QPushButton>

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);

    QWidget widget;
    widget.setWindowTitle("mscalc");
    widget.setFixedSize(210, 280);

    QPushButton* btn_7 = new QPushButton("7", &widget);
    btn_7->setGeometry(10, 60, 40, 40);
    QPushButton* btn_8 = new QPushButton("8", &widget);
    btn_8->setGeometry(60, 60, 40, 40);
    QPushButton* btn_9 = new QPushButton("9", &widget);
    btn_9->setGeometry(110, 60, 40, 40);
    QPushButton* btn_plus = new QPushButton("+", &widget);
    btn_plus->setGeometry(160, 60, 40, 40);

    QPushButton* btn_4 = new QPushButton("4", &widget);
    btn_4->setGeometry(10, 100, 40, 40);
    QPushButton* btn_5 = new QPushButton("5", &widget);
    btn_5->setGeometry(60, 100, 40, 40);
    QPushButton* btn_6 = new QPushButton("6", &widget);
    btn_6->setGeometry(110, 100, 40, 40);
    QPushButton* btn_minus = new QPushButton("-", &widget);
    btn_minus->setGeometry(160, 100, 40, 40);

    QPushButton* btn_1 = new QPushButton("1", &widget);
    btn_1->setGeometry(10, 140, 40, 40);
    QPushButton* btn_2 = new QPushButton("2", &widget);
    btn_2->setGeometry(60, 140, 40, 40);
    QPushButton* btn_3 = new QPushButton("3", &widget);
    btn_3->setGeometry(110, 140, 40, 40);
    QPushButton* btn_mult = new QPushButton("*", &widget);
    btn_mult->setGeometry(160, 140, 40, 40);

    QPushButton* btn_0 = new QPushButton("0", &widget);
    btn_0->setGeometry(10, 180, 40, 40);
    QPushButton* btn_point = new QPushButton(".", &widget);
    btn_point->setGeometry(60, 180, 40, 40);
    QPushButton* btn_eq = new QPushButton("=", &widget);
    btn_eq->setGeometry(110, 180, 40, 40);
    QPushButton* btn_div = new QPushButton("/", &widget);
    btn_div->setGeometry(160, 180, 40, 40);

    widget.show();
    return app.exec();
}