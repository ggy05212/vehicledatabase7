/********************************************************************************
** Form generated from reading UI file 'FaultAddDialog.ui'
**
** Created by: Qt User Interface Compiler version 5.12.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FAULTADDDIALOG_H
#define UI_FAULTADDDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateTimeEdit>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_FaultAddDialog
{
public:
    QVBoxLayout *verticalLayout;
    QFormLayout *formLayout;
    QLabel *labelModel;
    QComboBox *comboModel;
    QLabel *labelType;
    QComboBox *comboType;
    QLabel *labelStatus;
    QComboBox *comboStatus;
    QLabel *labelDesc;
    QTextEdit *textDesc;
    QLabel *labelReason;
    QTextEdit *textReason;
    QLabel *labelSolution;
    QTextEdit *textSolution;
    QLabel *labelMileage;
    QLineEdit *editMileage;
    QLabel *labelTime;
    QDateTimeEdit *dtEditOccur;
    QLabel *labelReporter;
    QLineEdit *editReporter;
    QLabel *labelHandler;
    QLineEdit *editHandler;
    QLabel *labelRemark;
    QTextEdit *textRemark;
    QLabel *label;
    QComboBox *comboBoPossi;
    QLabel *label_2;
    QTextEdit *textDeviceName;
    QHBoxLayout *horizontalLayout;
    QPushButton *btnSave;
    QPushButton *btnCancel;

    void setupUi(QDialog *FaultAddDialog)
    {
        if (FaultAddDialog->objectName().isEmpty())
            FaultAddDialog->setObjectName(QString::fromUtf8("FaultAddDialog"));
        FaultAddDialog->resize(550, 650);
        verticalLayout = new QVBoxLayout(FaultAddDialog);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        formLayout = new QFormLayout();
        formLayout->setObjectName(QString::fromUtf8("formLayout"));
        labelModel = new QLabel(FaultAddDialog);
        labelModel->setObjectName(QString::fromUtf8("labelModel"));

        formLayout->setWidget(0, QFormLayout::LabelRole, labelModel);

        comboModel = new QComboBox(FaultAddDialog);
        comboModel->setObjectName(QString::fromUtf8("comboModel"));

        formLayout->setWidget(0, QFormLayout::FieldRole, comboModel);

        labelType = new QLabel(FaultAddDialog);
        labelType->setObjectName(QString::fromUtf8("labelType"));

        formLayout->setWidget(1, QFormLayout::LabelRole, labelType);

        comboType = new QComboBox(FaultAddDialog);
        comboType->setObjectName(QString::fromUtf8("comboType"));

        formLayout->setWidget(1, QFormLayout::FieldRole, comboType);

        labelStatus = new QLabel(FaultAddDialog);
        labelStatus->setObjectName(QString::fromUtf8("labelStatus"));

        formLayout->setWidget(2, QFormLayout::LabelRole, labelStatus);

        comboStatus = new QComboBox(FaultAddDialog);
        comboStatus->setObjectName(QString::fromUtf8("comboStatus"));

        formLayout->setWidget(2, QFormLayout::FieldRole, comboStatus);

        labelDesc = new QLabel(FaultAddDialog);
        labelDesc->setObjectName(QString::fromUtf8("labelDesc"));

        formLayout->setWidget(5, QFormLayout::LabelRole, labelDesc);

        textDesc = new QTextEdit(FaultAddDialog);
        textDesc->setObjectName(QString::fromUtf8("textDesc"));

        formLayout->setWidget(5, QFormLayout::FieldRole, textDesc);

        labelReason = new QLabel(FaultAddDialog);
        labelReason->setObjectName(QString::fromUtf8("labelReason"));

        formLayout->setWidget(6, QFormLayout::LabelRole, labelReason);

        textReason = new QTextEdit(FaultAddDialog);
        textReason->setObjectName(QString::fromUtf8("textReason"));

        formLayout->setWidget(6, QFormLayout::FieldRole, textReason);

        labelSolution = new QLabel(FaultAddDialog);
        labelSolution->setObjectName(QString::fromUtf8("labelSolution"));

        formLayout->setWidget(7, QFormLayout::LabelRole, labelSolution);

        textSolution = new QTextEdit(FaultAddDialog);
        textSolution->setObjectName(QString::fromUtf8("textSolution"));

        formLayout->setWidget(7, QFormLayout::FieldRole, textSolution);

        labelMileage = new QLabel(FaultAddDialog);
        labelMileage->setObjectName(QString::fromUtf8("labelMileage"));

        formLayout->setWidget(8, QFormLayout::LabelRole, labelMileage);

        editMileage = new QLineEdit(FaultAddDialog);
        editMileage->setObjectName(QString::fromUtf8("editMileage"));

        formLayout->setWidget(8, QFormLayout::FieldRole, editMileage);

        labelTime = new QLabel(FaultAddDialog);
        labelTime->setObjectName(QString::fromUtf8("labelTime"));

        formLayout->setWidget(9, QFormLayout::LabelRole, labelTime);

        dtEditOccur = new QDateTimeEdit(FaultAddDialog);
        dtEditOccur->setObjectName(QString::fromUtf8("dtEditOccur"));

        formLayout->setWidget(9, QFormLayout::FieldRole, dtEditOccur);

        labelReporter = new QLabel(FaultAddDialog);
        labelReporter->setObjectName(QString::fromUtf8("labelReporter"));

        formLayout->setWidget(10, QFormLayout::LabelRole, labelReporter);

        editReporter = new QLineEdit(FaultAddDialog);
        editReporter->setObjectName(QString::fromUtf8("editReporter"));

        formLayout->setWidget(10, QFormLayout::FieldRole, editReporter);

        labelHandler = new QLabel(FaultAddDialog);
        labelHandler->setObjectName(QString::fromUtf8("labelHandler"));

        formLayout->setWidget(11, QFormLayout::LabelRole, labelHandler);

        editHandler = new QLineEdit(FaultAddDialog);
        editHandler->setObjectName(QString::fromUtf8("editHandler"));

        formLayout->setWidget(11, QFormLayout::FieldRole, editHandler);

        labelRemark = new QLabel(FaultAddDialog);
        labelRemark->setObjectName(QString::fromUtf8("labelRemark"));

        formLayout->setWidget(12, QFormLayout::LabelRole, labelRemark);

        textRemark = new QTextEdit(FaultAddDialog);
        textRemark->setObjectName(QString::fromUtf8("textRemark"));

        formLayout->setWidget(12, QFormLayout::FieldRole, textRemark);

        label = new QLabel(FaultAddDialog);
        label->setObjectName(QString::fromUtf8("label"));

        formLayout->setWidget(3, QFormLayout::LabelRole, label);

        comboBoPossi = new QComboBox(FaultAddDialog);
        comboBoPossi->setObjectName(QString::fromUtf8("comboBoPossi"));

        formLayout->setWidget(3, QFormLayout::FieldRole, comboBoPossi);

        label_2 = new QLabel(FaultAddDialog);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        formLayout->setWidget(4, QFormLayout::LabelRole, label_2);

        textDeviceName = new QTextEdit(FaultAddDialog);
        textDeviceName->setObjectName(QString::fromUtf8("textDeviceName"));

        formLayout->setWidget(4, QFormLayout::FieldRole, textDeviceName);


        verticalLayout->addLayout(formLayout);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        btnSave = new QPushButton(FaultAddDialog);
        btnSave->setObjectName(QString::fromUtf8("btnSave"));
        btnSave->setMinimumSize(QSize(80, 30));

        horizontalLayout->addWidget(btnSave);

        btnCancel = new QPushButton(FaultAddDialog);
        btnCancel->setObjectName(QString::fromUtf8("btnCancel"));
        btnCancel->setMinimumSize(QSize(80, 30));

        horizontalLayout->addWidget(btnCancel);


        verticalLayout->addLayout(horizontalLayout);


        retranslateUi(FaultAddDialog);

        QMetaObject::connectSlotsByName(FaultAddDialog);
    } // setupUi

    void retranslateUi(QDialog *FaultAddDialog)
    {
        FaultAddDialog->setWindowTitle(QApplication::translate("FaultAddDialog", "\346\226\260\345\242\236\346\225\205\351\232\234", nullptr));
        labelModel->setText(QApplication::translate("FaultAddDialog", "\350\275\246\345\236\213\357\274\232", nullptr));
        labelType->setText(QApplication::translate("FaultAddDialog", "\346\225\205\351\232\234\351\203\250\344\273\266\357\274\232", nullptr));
        labelStatus->setText(QApplication::translate("FaultAddDialog", "\346\225\205\351\232\234\347\212\266\346\200\201\357\274\232", nullptr));
        labelDesc->setText(QApplication::translate("FaultAddDialog", "\346\225\205\351\232\234\347\216\260\350\261\241\357\274\232", nullptr));
        labelReason->setText(QApplication::translate("FaultAddDialog", "\346\225\205\351\232\234\345\216\237\345\233\240\357\274\232", nullptr));
        labelSolution->setText(QApplication::translate("FaultAddDialog", "\350\247\243\345\206\263\346\226\271\346\241\210\357\274\232", nullptr));
        labelMileage->setText(QApplication::translate("FaultAddDialog", "\345\217\221\347\224\237\351\207\214\347\250\213\357\274\210\345\205\254\351\207\214\357\274\211\357\274\232", nullptr));
        editMileage->setPlaceholderText(QApplication::translate("FaultAddDialog", "\344\276\213\345\246\202\357\274\23212345.67", nullptr));
        labelTime->setText(QApplication::translate("FaultAddDialog", "\345\217\221\347\224\237\346\227\266\351\227\264\357\274\232", nullptr));
        dtEditOccur->setDisplayFormat(QApplication::translate("FaultAddDialog", "yyyy-MM-dd HH:mm:ss", nullptr));
        labelReporter->setText(QApplication::translate("FaultAddDialog", "\344\270\212\346\212\245\344\272\272\357\274\232", nullptr));
        labelHandler->setText(QApplication::translate("FaultAddDialog", "\345\244\204\347\220\206\344\272\272\357\274\232", nullptr));
        labelRemark->setText(QApplication::translate("FaultAddDialog", "\345\244\207\346\263\250\357\274\232", nullptr));
        label->setText(QApplication::translate("FaultAddDialog", "\345\217\257\350\203\275\346\200\247:", nullptr));
        label_2->setText(QApplication::translate("FaultAddDialog", "\346\225\205\351\232\234\345\220\215\347\247\260\357\274\232", nullptr));
        btnSave->setText(QApplication::translate("FaultAddDialog", "\344\277\235\345\255\230", nullptr));
        btnCancel->setText(QApplication::translate("FaultAddDialog", "\345\217\226\346\266\210", nullptr));
    } // retranslateUi

};

namespace Ui {
    class FaultAddDialog: public Ui_FaultAddDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FAULTADDDIALOG_H
