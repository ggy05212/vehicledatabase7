/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.12.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralWidget;
    QVBoxLayout *verticalLayout_1;
    QTabWidget *tabWidget;
    QWidget *tabFault;
    QVBoxLayout *verticalLayout_2;
    QGroupBox *groupFilter;
    QGridLayout *gridLayout;
    QLabel *labelModel;
    QComboBox *comboModel;
    QLabel *labelStatus;
    QComboBox *comboStatus;
    QLabel *labelType;
    QComboBox *comboType;
    QPushButton *btnQueryFault;
    QTableWidget *tableFault;
    QHBoxLayout *horizontalLayout;
    QPushButton *btnAddFault;
    QPushButton *btnDeleteFault;
    QPushButton *btnAddData;
    QSpacerItem *horizontalSpacer;
    QWidget *tabVehicle;
    QGridLayout *gridLayout_3;
    QGroupBox *groupFilter_2;
    QGridLayout *gridLayout_2;
    QPushButton *btnQueryFault_2;
    QLabel *labelStatus_2;
    QComboBox *comboModel_2;
    QLabel *labelModel_2;
    QComboBox *comboStatus_2;
    QLabel *labelType_2;
    QLineEdit *lineEdit;
    QTableWidget *tableWidget;
    QWidget *tabStat;
    QStatusBar *statusBar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QString::fromUtf8("MainWindow"));
        MainWindow->resize(1200, 800);
        centralWidget = new QWidget(MainWindow);
        centralWidget->setObjectName(QString::fromUtf8("centralWidget"));
        verticalLayout_1 = new QVBoxLayout(centralWidget);
        verticalLayout_1->setObjectName(QString::fromUtf8("verticalLayout_1"));
        tabWidget = new QTabWidget(centralWidget);
        tabWidget->setObjectName(QString::fromUtf8("tabWidget"));
        tabFault = new QWidget();
        tabFault->setObjectName(QString::fromUtf8("tabFault"));
        verticalLayout_2 = new QVBoxLayout(tabFault);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        groupFilter = new QGroupBox(tabFault);
        groupFilter->setObjectName(QString::fromUtf8("groupFilter"));
        gridLayout = new QGridLayout(groupFilter);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        labelModel = new QLabel(groupFilter);
        labelModel->setObjectName(QString::fromUtf8("labelModel"));

        gridLayout->addWidget(labelModel, 0, 0, 1, 1);

        comboModel = new QComboBox(groupFilter);
        comboModel->setObjectName(QString::fromUtf8("comboModel"));
        comboModel->setMinimumSize(QSize(200, 0));

        gridLayout->addWidget(comboModel, 0, 1, 1, 1);

        labelStatus = new QLabel(groupFilter);
        labelStatus->setObjectName(QString::fromUtf8("labelStatus"));

        gridLayout->addWidget(labelStatus, 0, 2, 1, 1);

        comboStatus = new QComboBox(groupFilter);
        comboStatus->setObjectName(QString::fromUtf8("comboStatus"));
        comboStatus->setMinimumSize(QSize(150, 0));

        gridLayout->addWidget(comboStatus, 0, 3, 1, 1);

        labelType = new QLabel(groupFilter);
        labelType->setObjectName(QString::fromUtf8("labelType"));

        gridLayout->addWidget(labelType, 0, 4, 1, 1);

        comboType = new QComboBox(groupFilter);
        comboType->setObjectName(QString::fromUtf8("comboType"));
        comboType->setMinimumSize(QSize(150, 0));

        gridLayout->addWidget(comboType, 0, 5, 1, 1);

        btnQueryFault = new QPushButton(groupFilter);
        btnQueryFault->setObjectName(QString::fromUtf8("btnQueryFault"));
        btnQueryFault->setMinimumSize(QSize(80, 30));

        gridLayout->addWidget(btnQueryFault, 0, 6, 1, 1);


        verticalLayout_2->addWidget(groupFilter);

        tableFault = new QTableWidget(tabFault);
        tableFault->setObjectName(QString::fromUtf8("tableFault"));
        tableFault->setMinimumSize(QSize(0, 400));
        tableFault->setEditTriggers(QAbstractItemView::NoEditTriggers);
        tableFault->setSelectionBehavior(QAbstractItemView::SelectRows);

        verticalLayout_2->addWidget(tableFault);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        btnAddFault = new QPushButton(tabFault);
        btnAddFault->setObjectName(QString::fromUtf8("btnAddFault"));
        btnAddFault->setMinimumSize(QSize(100, 35));

        horizontalLayout->addWidget(btnAddFault);

        btnDeleteFault = new QPushButton(tabFault);
        btnDeleteFault->setObjectName(QString::fromUtf8("btnDeleteFault"));
        btnDeleteFault->setMinimumSize(QSize(100, 35));

        horizontalLayout->addWidget(btnDeleteFault);

        btnAddData = new QPushButton(tabFault);
        btnAddData->setObjectName(QString::fromUtf8("btnAddData"));
        btnAddData->setMinimumSize(QSize(100, 35));

        horizontalLayout->addWidget(btnAddData);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);


        verticalLayout_2->addLayout(horizontalLayout);

        tabWidget->addTab(tabFault, QString());
        tabVehicle = new QWidget();
        tabVehicle->setObjectName(QString::fromUtf8("tabVehicle"));
        gridLayout_3 = new QGridLayout(tabVehicle);
        gridLayout_3->setObjectName(QString::fromUtf8("gridLayout_3"));
        groupFilter_2 = new QGroupBox(tabVehicle);
        groupFilter_2->setObjectName(QString::fromUtf8("groupFilter_2"));
        gridLayout_2 = new QGridLayout(groupFilter_2);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        btnQueryFault_2 = new QPushButton(groupFilter_2);
        btnQueryFault_2->setObjectName(QString::fromUtf8("btnQueryFault_2"));
        btnQueryFault_2->setMinimumSize(QSize(80, 30));

        gridLayout_2->addWidget(btnQueryFault_2, 0, 6, 1, 1);

        labelStatus_2 = new QLabel(groupFilter_2);
        labelStatus_2->setObjectName(QString::fromUtf8("labelStatus_2"));

        gridLayout_2->addWidget(labelStatus_2, 0, 2, 1, 1);

        comboModel_2 = new QComboBox(groupFilter_2);
        comboModel_2->setObjectName(QString::fromUtf8("comboModel_2"));
        comboModel_2->setMinimumSize(QSize(200, 0));

        gridLayout_2->addWidget(comboModel_2, 0, 1, 1, 1);

        labelModel_2 = new QLabel(groupFilter_2);
        labelModel_2->setObjectName(QString::fromUtf8("labelModel_2"));

        gridLayout_2->addWidget(labelModel_2, 0, 0, 1, 1);

        comboStatus_2 = new QComboBox(groupFilter_2);
        comboStatus_2->setObjectName(QString::fromUtf8("comboStatus_2"));
        comboStatus_2->setMinimumSize(QSize(150, 0));

        gridLayout_2->addWidget(comboStatus_2, 0, 3, 1, 1);

        labelType_2 = new QLabel(groupFilter_2);
        labelType_2->setObjectName(QString::fromUtf8("labelType_2"));

        gridLayout_2->addWidget(labelType_2, 0, 4, 1, 1);

        lineEdit = new QLineEdit(groupFilter_2);
        lineEdit->setObjectName(QString::fromUtf8("lineEdit"));

        gridLayout_2->addWidget(lineEdit, 0, 5, 1, 1);


        gridLayout_3->addWidget(groupFilter_2, 0, 0, 1, 1);

        tableWidget = new QTableWidget(tabVehicle);
        tableWidget->setObjectName(QString::fromUtf8("tableWidget"));

        gridLayout_3->addWidget(tableWidget, 1, 0, 1, 1);

        tabWidget->addTab(tabVehicle, QString());
        tabStat = new QWidget();
        tabStat->setObjectName(QString::fromUtf8("tabStat"));
        tabWidget->addTab(tabStat, QString());

        verticalLayout_1->addWidget(tabWidget);

        MainWindow->setCentralWidget(centralWidget);
        statusBar = new QStatusBar(MainWindow);
        statusBar->setObjectName(QString::fromUtf8("statusBar"));
        MainWindow->setStatusBar(statusBar);

        retranslateUi(MainWindow);

        tabWidget->setCurrentIndex(1);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QApplication::translate("MainWindow", "\346\225\205\351\232\234\345\272\223\347\256\241\347\220\206\347\263\273\347\273\237", nullptr));
        groupFilter->setTitle(QApplication::translate("MainWindow", "\346\225\205\351\232\234\347\255\233\351\200\211", nullptr));
        labelModel->setText(QApplication::translate("MainWindow", "\350\275\246\345\236\213\357\274\232", nullptr));
        labelStatus->setText(QApplication::translate("MainWindow", "\346\225\205\351\232\234\347\212\266\346\200\201\357\274\232", nullptr));
        labelType->setText(QApplication::translate("MainWindow", "\346\225\205\351\232\234\351\203\250\344\273\266\357\274\232", nullptr));
        btnQueryFault->setText(QApplication::translate("MainWindow", "\346\237\245\350\257\242", nullptr));
        btnAddFault->setText(QApplication::translate("MainWindow", "\346\226\260\345\242\236\346\225\205\351\232\234", nullptr));
        btnDeleteFault->setText(QApplication::translate("MainWindow", "\345\210\240\351\231\244\346\225\205\351\232\234", nullptr));
        btnAddData->setText(QApplication::translate("MainWindow", "\346\226\260\345\242\236\346\225\260\346\215\256", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tabFault), QApplication::translate("MainWindow", "\346\225\205\351\232\234\347\256\241\347\220\206", nullptr));
        groupFilter_2->setTitle(QApplication::translate("MainWindow", "\346\225\205\351\232\234\347\255\233\351\200\211", nullptr));
        btnQueryFault_2->setText(QApplication::translate("MainWindow", "\346\237\245\350\257\242", nullptr));
        labelStatus_2->setText(QApplication::translate("MainWindow", "\351\203\250\344\273\266:", nullptr));
        labelModel_2->setText(QApplication::translate("MainWindow", "\350\275\246\345\236\213\357\274\232", nullptr));
        labelType_2->setText(QApplication::translate("MainWindow", "\346\220\234\347\264\242\346\240\217\357\274\232", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tabVehicle), QApplication::translate("MainWindow", "\350\275\246\345\236\213\345\217\212\346\225\205\351\232\234\347\256\241\347\220\206", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tabStat), QApplication::translate("MainWindow", "\347\273\237\350\256\241\345\210\206\346\236\220", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
