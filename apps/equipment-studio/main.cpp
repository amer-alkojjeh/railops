#include <QApplication>
#include <QLabel>
#include <QMainWindow>
#include <QSqlDatabase>
#include <QSqlQuery>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    app.setApplicationName("Equipment Studio");
    if (app.arguments().contains("--verify-startup")) {
        auto db = QSqlDatabase::addDatabase("QSQLITE");
        db.setDatabaseName(":memory:");
        if (!db.open()) return 1;
        QSqlQuery query(db);
        return query.exec("SELECT 1") && query.next() && query.value(0).toInt() == 1 ? 0 : 2;
    }
    QMainWindow window;
    window.setWindowTitle("RailOps Equipment Studio");
    auto *label = new QLabel("Equipment Studio", &window);
    label->setAlignment(Qt::AlignCenter);
    window.setCentralWidget(label);
    window.resize(960, 600);
    window.show();
    return app.exec();
}
