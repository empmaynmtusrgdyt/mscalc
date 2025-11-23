#include <QApplication>
#include <QWidget>
#include <QLabel>
#include <QPushButton>
#include <QLineEdit>
#include <QRegularExpressionValidator>
#include <QRegularExpression>
#include <QDebug> // для отладки и вывода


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
    display->setValidator(new QRegularExpressionValidator(QRegularExpression("[0-9+\\-*/\\.]*")));
    display->setGeometry(0, 0, 210, 70);

    QObject::connect(display, &QLineEdit::returnPressed, [=](){
        QString res = display->text();
        qDebug() << res;
    }); // обработчик enter

    QObject::connect(btn_eq, &QPushButton::clicked, [=](){
        QString res = display->text();
        qDebug() << res;
    }); // обработчик кнопки btn_eq

    QFont font;
    font.setPixelSize(30);
    display->setFont(font);

    QLabel* label = new QLabel(&widget);
    label->setGeometry(10, 70, 160, 40);
    label->setText(
    "<html>"
    "<span style='color: #FF0000;'>B</span>"
    "<span style='color: #FF7F00;'>a</span>"
    "<span style='color: #FFFF00;'>s</span>"
    "<span style='color: #00FF00;'>e</span>"
    "<span style='color: #0000FF;'> </span>"
    "<span style='color: #007FFF;'>c</span>"
    "<span style='color: #8B00FF;'>a</span>"
    "<span style='color: #FF1493;'>l</span>"
    "<span style='color: #00CED1;'>c</span>"
    "<span style='color: #32CD32;'> </span>"
    "<span style='color: #FF4500;'>w</span>"
    "<span style='color: #DA70D6;'>r</span>"
    "<span style='color: #00BFFF;'>i</span>"
    "<span style='color: #FFD700;'>t</span>"
    "<span style='color: #FF69B4;'>t</span>"
    "<span style='color: #7CFC00;'>e</span>"
    "<span style='color: #FF6347;'>n</span>"
    "<span style='color: #4682B4;'> </span>"
    "<span style='color: #D2691E;'>b</span>"
    "<span style='color: #9400D3;'>y</span>"
    "<span style='color: #008080;'> </span>"
    "<span style='color: #DC143C;'>M</span>"
    "<span style='color: #00FFFF;'>S</span>"
    "</html>"
    );

    widget.show();
    return app.exec();
}