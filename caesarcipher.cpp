#include "caesarcipher.h"
#include <QFile>
#include <QTextStream>

CaesarCipher::CaesarCipher(QWidget *parent) : QWidget(parent)
{
    auto *layout = new QVBoxLayout(this);

    auto *labelFile = new QLabel("Choose file:", this);
    filePathEdit = new QLineEdit(this);
    filePathEdit->setReadOnly(true);
    chooseFileButton = new QPushButton("Browse", this);

    auto *labelKey = new QLabel("Enter shift key (number):", this);
    keyEdit = new QLineEdit(this);
    keyEdit->setPlaceholderText("e.g. 3");

    encryptButton = new QPushButton("Encrypt File", this);
    decryptButton = new QPushButton("Decrypt File", this);

    layout->addWidget(labelFile);
    layout->addWidget(filePathEdit);
    layout->addWidget(chooseFileButton);
    layout->addWidget(labelKey);
    layout->addWidget(keyEdit);
    layout->addWidget(encryptButton);
    layout->addWidget(decryptButton);

    connect(chooseFileButton, &QPushButton::clicked, this, &CaesarCipher::chooseFile);
    connect(encryptButton, &QPushButton::clicked, this, &CaesarCipher::encryptFile);
    connect(decryptButton, &QPushButton::clicked, this, &CaesarCipher::decryptFile);
}

void CaesarCipher::chooseFile()
{
    QString fileName = QFileDialog::getOpenFileName(this, "Select File", "", "Text Files (*.txt *.enc);;All Files (*)");
    if (!fileName.isEmpty()) {
        filePathEdit->setText(fileName);
    }
}

void CaesarCipher::encryptFile()
{
    QString fileName = filePathEdit->text();
    if (fileName.isEmpty()) {
        QMessageBox::warning(this, "Error", "No file selected.");
        return;
    }

    bool ok;
    int shift = keyEdit->text().toInt(&ok);
    if (!ok) {
        QMessageBox::warning(this, "Error", "Invalid shift key. Please enter a number.");
        return;
    }

    QFile inputFile(fileName);
    if (!inputFile.open(QIODevice::ReadOnly | QIODevice::Text)) {
        QMessageBox::warning(this, "Error", "Failed to open input file.");
        return;
    }

    QTextStream in(&inputFile);
    QString content = in.readAll();
    inputFile.close();

    QString encrypted = caesarEncrypt(content, shift);

    QString outFileName = fileName + ".enc";
    QFile outputFile(outFileName);
    if (!outputFile.open(QIODevice::WriteOnly | QIODevice::Text)) {
        QMessageBox::warning(this, "Error", "Failed to write output file.");
        return;
    }

    QTextStream out(&outputFile);
    out << encrypted;
    outputFile.close();

    QMessageBox::information(this, "Success", "File encrypted successfully!\nSaved as: " + outFileName);
}

void CaesarCipher::decryptFile()
{
    QString fileName = filePathEdit->text();
    if (fileName.isEmpty()) {
        QMessageBox::warning(this, "Error", "No file selected.");
        return;
    }

    bool ok;
    int shift = keyEdit->text().toInt(&ok);
    if (!ok) {
        QMessageBox::warning(this, "Error", "Invalid shift key. Please enter a number.");
        return;
    }

    QFile inputFile(fileName);
    if (!inputFile.open(QIODevice::ReadOnly | QIODevice::Text)) {
        QMessageBox::warning(this, "Error", "Failed to open input file.");
        return;
    }

    QTextStream in(&inputFile);
    QString content = in.readAll();
    inputFile.close();

    QString decrypted = caesarDecrypt(content, shift);

    QString outFileName = fileName + ".dec";
    QFile outputFile(outFileName);
    if (!outputFile.open(QIODevice::WriteOnly | QIODevice::Text)) {
        QMessageBox::warning(this, "Error", "Failed to write output file.");
        return;
    }

    QTextStream out(&outputFile);
    out << decrypted;
    outputFile.close();

    QMessageBox::information(this, "Success", "File decrypted successfully!\nSaved as: " + outFileName);
}

QString CaesarCipher::caesarEncrypt(const QString &text, int shift)
{
    QString result;
    for (QChar c : text) {
        if (c.isLetter()) {
            QChar base = c.isUpper() ? 'A' : 'a';
            QChar shifted = QChar((c.unicode() - base.unicode() + shift) % 26 + base.unicode());
            result.append(shifted);
        } else {
            result.append(c);
        }
    }
    return result;
}

QString CaesarCipher::caesarDecrypt(const QString &text, int shift)
{
    return caesarEncrypt(text, 26 - (shift % 26)); // reverse shift
}
