#ifndef CAESARCIPHER_H
#define CAESARCIPHER_H

#include <QWidget>
#include <QLineEdit>
#include <QPushButton>
#include <QVBoxLayout>
#include <QLabel>
#include <QFileDialog>
#include <QMessageBox>

class CaesarCipher : public QWidget
{
    Q_OBJECT

public:
    CaesarCipher(QWidget *parent = nullptr);

private slots:
    void chooseFile();
    void encryptFile();
    void decryptFile();

private:
    QLineEdit *filePathEdit;
    QLineEdit *keyEdit;
    QPushButton *chooseFileButton;
    QPushButton *encryptButton;
    QPushButton *decryptButton;

    QString caesarEncrypt(const QString &text, int shift);
    QString caesarDecrypt(const QString &text, int shift);
};

#endif // CAESARCIPHER_H
