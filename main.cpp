#include <QApplication>
#include <QFont>
#include <QLabel>
#include <QMainWindow>
#include <QStatusBar>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    QApplication::setApplicationName(QStringLiteral("QtProject"));
    QApplication::setApplicationVersion(QStringLiteral("0.1.0"));

    QMainWindow window;
    window.setWindowTitle(QStringLiteral("QtProject"));
    window.resize(640, 400);

    auto *label = new QLabel(
        QStringLiteral("Hello, Qt %1!").arg(QString::fromLatin1(qVersion())),
        &window);
    label->setAlignment(Qt::AlignCenter);

    QFont font = label->font();
    font.setPointSize(24);
    label->setFont(font);

    window.setCentralWidget(label);
    window.statusBar()->showMessage(QStringLiteral("Built with CMake + Qt 6"));
    window.show();

    return app.exec();
}
