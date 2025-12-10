#include "welcome_dialog.h"
#include "ui_welcome_dialog.h"

welcome_Dialog::welcome_Dialog(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::welcome_Dialog)
{
    ui->setupUi(this);
    // Enable title bar buttons
       this->setWindowFlags(Qt::Dialog |
                            Qt::WindowTitleHint |
                            Qt::WindowSystemMenuHint |
                            Qt::WindowMinMaxButtonsHint |
                            Qt::WindowCloseButtonHint);
}

welcome_Dialog::~welcome_Dialog()
{
    delete ui;
}
