#include <QApplication>
#include <QLabel>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    QLabel window("Financial Forecasting with Dynamic Programming");
    window.setWindowTitle("Financial Forecasting DP");
    window.resize(700, 400);
    window.setAlignment(Qt::AlignCenter);
    window.show();

    return app.exec();
}
