#pragma once
#include <QtWidgets/QMainWindow>
#include "ui_LRUCache.h"
#include "LRUCacheEngine.h"
using namespace std;

//Salma
class LRUCache : public QMainWindow {
    Q_OBJECT

public:
    LRUCache(QWidget* parent = nullptr);
    ~LRUCache() {}

private slots:
	//Yousra
    void onPut();

    //Jana
    void onGet();

	//Hajar
    void onSave();
    void onLoad();

private:
	//Salma
    Ui::LRUCacheClass ui;
    LRUCacheEngine cache{ 3 };
    string fileName = "cache.txt";

    //Jana
    void refreshList();
};