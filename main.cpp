#include <QApplication>
#include <QWidget>
#include <QLabel>
#include <QPushButton>
#include <QLineEdit>

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);

    QWidget widget;
    widget.setWindowTitle("mscalc");
    widget.setFixedSize(210, 280);

    QPushButton* btn_7 = new QPushButton("7", &widget);
    btn_7->setGeometry(10, 110, 40, 40);
    QPushButton* btn_8 = new QPushButton("8", &widget);
    btn_8->setGeometry(60, 110, 40, 40);
    QPushButton* btn_9 = new QPushButton("9", &widget);
    btn_9->setGeometry(110, 110, 40, 40);
    QPushButton* btn_plus = new QPushButton("+", &widget);
    btn_plus->setGeometry(160, 110, 40, 40);

    QPushButton* btn_4 = new QPushButton("4", &widget);
    btn_4->setGeometry(10, 150, 40, 40);
    QPushButton* btn_5 = new QPushButton("5", &widget);
    btn_5->setGeometry(60, 150, 40, 40);
    QPushButton* btn_6 = new QPushButton("6", &widget);
    btn_6->setGeometry(110, 150, 40, 40);
    QPushButton* btn_minus = new QPushButton("-", &widget);
    btn_minus->setGeometry(160, 150, 40, 40);

    QPushButton* btn_1 = new QPushButton("1", &widget);
    btn_1->setGeometry(10, 190, 40, 40);
    QPushButton* btn_2 = new QPushButton("2", &widget);
    btn_2->setGeometry(60, 190, 40, 40);
    QPushButton* btn_3 = new QPushButton("3", &widget);
    btn_3->setGeometry(110, 190, 40, 40);
    QPushButton* btn_mult = new QPushButton("*", &widget);
    btn_mult->setGeometry(160, 190, 40, 40);

    QPushButton* btn_0 = new QPushButton("0", &widget);
    btn_0->setGeometry(10, 230, 40, 40);
    QPushButton* btn_point = new QPushButton(".", &widget);
    btn_point->setGeometry(60, 230, 40, 40);
    QPushButton* btn_eq = new QPushButton("=", &widget);
    btn_eq->setGeometry(110, 230, 40, 40);
    QPushButton* btn_div = new QPushButton("/", &widget);
    btn_div->setGeometry(160, 230, 40, 40);

    QPushButton* btn_clear = new QPushButton("C", &widget);
    btn_clear->setGeometry(160, 70, 40, 40);

    QLineEdit* display = new QLineEdit(&widget);
    display->setGeometry(0, 0, 210, 70);

    QFont font;
    font.setPixelSize(30);
    display->setFont(font);

    QLabel* label = new QLabel(&widget);
    label->setGeometry(10, 70, 160, 40);
    label->setText("Base calc written by MS");
    // TODO: добавить переливание цветов, чтобы было красиво

    widget.show();
    return app.exec();
}