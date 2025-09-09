#include <QApplication>
#include "caesarcipher.h"

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    CaesarCipher window;
    window.setWindowTitle("Caesar Cipher File Encryptor (Qt6)");
    window.resize(400, 200);
    window.show();

    return app.exec();
}
