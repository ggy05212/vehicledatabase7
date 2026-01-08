/********************************************************************************
** Form generated from reading UI file 'FaultDetailDialog.ui'
**
** Created by: Qt User Interface Compiler version 5.12.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FAULTDETAILDIALOG_H
#define UI_FAULTDETAILDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_FaultDetailDialog
{
public:
    QGridLayout *gridLayout;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QLabel *label;
    QLabel *vehicle_label;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label_2;
    QLabel *fault_type_label;
    QHBoxLayout *horizontalLayout_3;
    QLabel *label_4;
    QLabel *fault_status_label;
    QHBoxLayout *horizontalLayout_4;
    QLabel *label_6;
    QLabel *fault_des_label;
    QHBoxLayout *horizontalLayout_5;
    QLabel *label_9;
    QLabel *fault_res_label;
    QHBoxLayout *horizontalLayout_6;
    QLabel *label_13;
    QLabel *sol_label;
    QHBoxLayout *horizontalLayout_7;
    QLabel *label_10;
    QLabel *occur_miles_label;
    QHBoxLayout *horizontalLayout_8;
    QLabel *label_14;
    QLabel *occur_times_label;
    QHBoxLayout *horizontalLayout_9;
    QLabel *label_17;
    QLabel *reporter_label;
    QHBoxLayout *horizontalLayout_10;
    QLabel *label_18;
    QLabel *handler_label;
    QHBoxLayout *horizontalLayout_11;
    QLabel *label_21;
    QLabel *remark_label;

    void setupUi(QDialog *FaultDetailDialog)
    {
        if (FaultDetailDialog->objectName().isEmpty())
            FaultDetailDialog->setObjectName(QString::fromUtf8("FaultDetailDialog"));
        FaultDetailDialog->resize(649, 396);
        gridLayout = new QGridLayout(FaultDetailDialog);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        label = new QLabel(FaultDetailDialog);
        label->setObjectName(QString::fromUtf8("label"));

        horizontalLayout->addWidget(label);

        vehicle_label = new QLabel(FaultDetailDialog);
        vehicle_label->setObjectName(QString::fromUtf8("vehicle_label"));

        horizontalLayout->addWidget(vehicle_label);


        verticalLayout->addLayout(horizontalLayout);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        label_2 = new QLabel(FaultDetailDialog);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        horizontalLayout_2->addWidget(label_2);

        fault_type_label = new QLabel(FaultDetailDialog);
        fault_type_label->setObjectName(QString::fromUtf8("fault_type_label"));

        horizontalLayout_2->addWidget(fault_type_label);


        verticalLayout->addLayout(horizontalLayout_2);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        label_4 = new QLabel(FaultDetailDialog);
        label_4->setObjectName(QString::fromUtf8("label_4"));

        horizontalLayout_3->addWidget(label_4);

        fault_status_label = new QLabel(FaultDetailDialog);
        fault_status_label->setObjectName(QString::fromUtf8("fault_status_label"));

        horizontalLayout_3->addWidget(fault_status_label);


        verticalLayout->addLayout(horizontalLayout_3);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        label_6 = new QLabel(FaultDetailDialog);
        label_6->setObjectName(QString::fromUtf8("label_6"));

        horizontalLayout_4->addWidget(label_6);

        fault_des_label = new QLabel(FaultDetailDialog);
        fault_des_label->setObjectName(QString::fromUtf8("fault_des_label"));

        horizontalLayout_4->addWidget(fault_des_label);


        verticalLayout->addLayout(horizontalLayout_4);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
        label_9 = new QLabel(FaultDetailDialog);
        label_9->setObjectName(QString::fromUtf8("label_9"));

        horizontalLayout_5->addWidget(label_9);

        fault_res_label = new QLabel(FaultDetailDialog);
        fault_res_label->setObjectName(QString::fromUtf8("fault_res_label"));

        horizontalLayout_5->addWidget(fault_res_label);


        verticalLayout->addLayout(horizontalLayout_5);

        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setObjectName(QString::fromUtf8("horizontalLayout_6"));
        label_13 = new QLabel(FaultDetailDialog);
        label_13->setObjectName(QString::fromUtf8("label_13"));

        horizontalLayout_6->addWidget(label_13);

        sol_label = new QLabel(FaultDetailDialog);
        sol_label->setObjectName(QString::fromUtf8("sol_label"));

        horizontalLayout_6->addWidget(sol_label);


        verticalLayout->addLayout(horizontalLayout_6);

        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setObjectName(QString::fromUtf8("horizontalLayout_7"));
        label_10 = new QLabel(FaultDetailDialog);
        label_10->setObjectName(QString::fromUtf8("label_10"));

        horizontalLayout_7->addWidget(label_10);

        occur_miles_label = new QLabel(FaultDetailDialog);
        occur_miles_label->setObjectName(QString::fromUtf8("occur_miles_label"));

        horizontalLayout_7->addWidget(occur_miles_label);


        verticalLayout->addLayout(horizontalLayout_7);

        horizontalLayout_8 = new QHBoxLayout();
        horizontalLayout_8->setObjectName(QString::fromUtf8("horizontalLayout_8"));
        label_14 = new QLabel(FaultDetailDialog);
        label_14->setObjectName(QString::fromUtf8("label_14"));

        horizontalLayout_8->addWidget(label_14);

        occur_times_label = new QLabel(FaultDetailDialog);
        occur_times_label->setObjectName(QString::fromUtf8("occur_times_label"));

        horizontalLayout_8->addWidget(occur_times_label);


        verticalLayout->addLayout(horizontalLayout_8);

        horizontalLayout_9 = new QHBoxLayout();
        horizontalLayout_9->setObjectName(QString::fromUtf8("horizontalLayout_9"));
        label_17 = new QLabel(FaultDetailDialog);
        label_17->setObjectName(QString::fromUtf8("label_17"));

        horizontalLayout_9->addWidget(label_17);

        reporter_label = new QLabel(FaultDetailDialog);
        reporter_label->setObjectName(QString::fromUtf8("reporter_label"));

        horizontalLayout_9->addWidget(reporter_label);


        verticalLayout->addLayout(horizontalLayout_9);

        horizontalLayout_10 = new QHBoxLayout();
        horizontalLayout_10->setObjectName(QString::fromUtf8("horizontalLayout_10"));
        label_18 = new QLabel(FaultDetailDialog);
        label_18->setObjectName(QString::fromUtf8("label_18"));

        horizontalLayout_10->addWidget(label_18);

        handler_label = new QLabel(FaultDetailDialog);
        handler_label->setObjectName(QString::fromUtf8("handler_label"));

        horizontalLayout_10->addWidget(handler_label);


        verticalLayout->addLayout(horizontalLayout_10);

        horizontalLayout_11 = new QHBoxLayout();
        horizontalLayout_11->setObjectName(QString::fromUtf8("horizontalLayout_11"));
        label_21 = new QLabel(FaultDetailDialog);
        label_21->setObjectName(QString::fromUtf8("label_21"));

        horizontalLayout_11->addWidget(label_21);

        remark_label = new QLabel(FaultDetailDialog);
        remark_label->setObjectName(QString::fromUtf8("remark_label"));

        horizontalLayout_11->addWidget(remark_label);


        verticalLayout->addLayout(horizontalLayout_11);


        gridLayout->addLayout(verticalLayout, 0, 0, 1, 1);


        retranslateUi(FaultDetailDialog);

        QMetaObject::connectSlotsByName(FaultDetailDialog);
    } // setupUi

    void retranslateUi(QDialog *FaultDetailDialog)
    {
        FaultDetailDialog->setWindowTitle(QApplication::translate("FaultDetailDialog", "Dialog", nullptr));
        label->setText(QApplication::translate("FaultDetailDialog", "\350\275\246\345\236\213", nullptr));
        vehicle_label->setText(QApplication::translate("FaultDetailDialog", "TextLabel", nullptr));
        label_2->setText(QApplication::translate("FaultDetailDialog", "\346\225\205\351\232\234\351\203\250\344\273\266", nullptr));
        fault_type_label->setText(QApplication::translate("FaultDetailDialog", "TextLabel", nullptr));
        label_4->setText(QApplication::translate("FaultDetailDialog", "\346\225\205\351\232\234\347\212\266\346\200\201", nullptr));
        fault_status_label->setText(QApplication::translate("FaultDetailDialog", "TextLabel", nullptr));
        label_6->setText(QApplication::translate("FaultDetailDialog", "\346\225\205\351\232\234\346\217\217\350\277\260", nullptr));
        fault_des_label->setText(QApplication::translate("FaultDetailDialog", "TextLabel", nullptr));
        label_9->setText(QApplication::translate("FaultDetailDialog", "\346\225\205\351\232\234\345\216\237\345\233\240", nullptr));
        fault_res_label->setText(QApplication::translate("FaultDetailDialog", "TextLabel", nullptr));
        label_13->setText(QApplication::translate("FaultDetailDialog", "\350\247\243\345\206\263\346\226\271\346\241\210", nullptr));
        sol_label->setText(QApplication::translate("FaultDetailDialog", "TextLabel", nullptr));
        label_10->setText(QApplication::translate("FaultDetailDialog", "\345\217\221\347\224\237\351\207\214\347\250\213(\345\205\254\351\207\214)", nullptr));
        occur_miles_label->setText(QApplication::translate("FaultDetailDialog", "TextLabel", nullptr));
        label_14->setText(QApplication::translate("FaultDetailDialog", "\345\217\221\347\224\237\346\227\266\351\227\264", nullptr));
        occur_times_label->setText(QApplication::translate("FaultDetailDialog", "TextLabel", nullptr));
        label_17->setText(QApplication::translate("FaultDetailDialog", "\344\270\212\346\212\245\344\272\272", nullptr));
        reporter_label->setText(QApplication::translate("FaultDetailDialog", "TextLabel", nullptr));
        label_18->setText(QApplication::translate("FaultDetailDialog", "\345\244\204\347\220\206\344\272\272", nullptr));
        handler_label->setText(QApplication::translate("FaultDetailDialog", "TextLabel", nullptr));
        label_21->setText(QApplication::translate("FaultDetailDialog", "\345\244\207\346\263\250", nullptr));
        remark_label->setText(QApplication::translate("FaultDetailDialog", "TextLabel", nullptr));
    } // retranslateUi

};

namespace Ui {
    class FaultDetailDialog: public Ui_FaultDetailDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FAULTDETAILDIALOG_H
