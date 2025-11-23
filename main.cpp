#include <QApplication>
#include <QWidget>
#include <QLabel>
#include <QPushButton>
#include <QLineEdit>
#include <QRegularExpressionValidator>
#include <QRegularExpression>
#include <QDebug> // для отладки и вывода

double processing_res(QString &res);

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
        QRegularExpression onlyNumber("^\\d+(\\.\\d+)?$");
        if (onlyNumber.match(res).hasMatch()) {
            return;
        }
        double result = processing_res(res);
        display->clear();
        if(result == 404.0){
            display->setText("ERROR");
        }
        else{
        QString string_result = QString::number(result);
        display->setText(string_result);
        }
    }); // обработчик enter

    QObject::connect(btn_eq, &QPushButton::clicked, [=](){
        QString res = display->text();
        QRegularExpression onlyNumber("^\\d+(\\.\\d+)?$");
        if (onlyNumber.match(res).hasMatch()) {
            return;
        }
        double result = processing_res(res);
        display->clear();
        if(result == 404.0){
            display->setText("ERROR");
        }
        else{
        QString string_result = QString::number(result);
        display->setText(string_result);
        }
    }); // обработчик кнопки btn_eq

    QObject::connect(btn_clear, &QPushButton::clicked, [=](){
        display->clear();
    }); // обработчик кнопки btn_clear

    QObject::connect(btn_0, &QPushButton::clicked, [=](){ display->setText(display->text() + "0"); });
    QObject::connect(btn_1, &QPushButton::clicked, [=](){ display->setText(display->text() + "1"); });
    QObject::connect(btn_2, &QPushButton::clicked, [=](){ display->setText(display->text() + "2"); });
    QObject::connect(btn_3, &QPushButton::clicked, [=](){ display->setText(display->text() + "3"); });
    QObject::connect(btn_4, &QPushButton::clicked, [=](){ display->setText(display->text() + "4"); });
    QObject::connect(btn_5, &QPushButton::clicked, [=](){ display->setText(display->text() + "5"); });
    QObject::connect(btn_6, &QPushButton::clicked, [=](){ display->setText(display->text() + "6"); });
    QObject::connect(btn_7, &QPushButton::clicked, [=](){ display->setText(display->text() + "7"); });
    QObject::connect(btn_8, &QPushButton::clicked, [=](){ display->setText(display->text() + "8"); });
    QObject::connect(btn_9, &QPushButton::clicked, [=](){ display->setText(display->text() + "9"); });
    QObject::connect(btn_plus, &QPushButton::clicked, [=](){ display->setText(display->text() + "+"); });
    QObject::connect(btn_minus, &QPushButton::clicked, [=](){ display->setText(display->text() + "-"); });
    QObject::connect(btn_mult, &QPushButton::clicked, [=](){ display->setText(display->text() + "*"); });
    QObject::connect(btn_div, &QPushButton::clicked, [=](){ display->setText(display->text() + "/"); });
    QObject::connect(btn_point, &QPushButton::clicked, [=](){ display->setText(display->text() + "."); });
    // обработчики остальных кнопок (числа и операции)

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

double processing_res(QString &res){
    QRegularExpression rx("(\\d+(\\.\\d+)?)([+\\-*/])(\\d+(\\.\\d+)?)");
    QRegularExpressionMatch match = rx.match(res);
    if(match.hasMatch()){
        QString number_1_str = match.captured(1);
        QString op = match.captured(3);
        QString number_2_str = match.captured(4);

        double number_1 = number_1_str.toDouble();
        double number_2 = number_2_str.toDouble();

        double result = 0.0;

        if(op == "+"){
            result = number_1 + number_2;
            return result;
        }
        else if(op == "-"){
            result = number_1 - number_2;
            return result;
        }
        else if(op == "*"){
            result = number_1 * number_2;
            return result;
        }
        else if(op == "/"){
            if(number_2 != 0.0){
                result = number_1 / number_2;
                return result;
            }
            else{
                return 404.0;
            }
        }
    }
    return 404.0;
}