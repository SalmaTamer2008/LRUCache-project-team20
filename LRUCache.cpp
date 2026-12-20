#include "LRUCache.h"
using namespace std;

//Salma
LRUCache::LRUCache(QWidget* parent) : QMainWindow(parent) {
    ui.setupUi(this);
    connect(ui.btnPut, &QPushButton::clicked, this, &LRUCache::onPut);
    connect(ui.btnGet, &QPushButton::clicked, this, &LRUCache::onGet);
    connect(ui.btnSave, &QPushButton::clicked, this, &LRUCache::onSave);
    connect(ui.btnLoad, &QPushButton::clicked, this, &LRUCache::onLoad);
    refreshList();
}

//Yousra
void LRUCache::onPut() {
    int k = ui.lineKey->text().toInt();
    int v = ui.lineValue->text().toInt();
    cache.put(k, v);
    refreshList();
    ui.lblStatus->setText("Put done");
}

//Jana
void LRUCache::onGet() {
    int k = ui.lineKey->text().toInt();
    int res = cache.get(k);
    refreshList();

    if (res == -1)
        ui.lblStatus->setText("Not found");
    else
        ui.lblStatus->setText("Value: " + QString::number(res));
}

//Hajar
void LRUCache::onSave() {
    cache.saveFile(fileName);
    ui.lblStatus->setText("Saved to file");
}

//Hajar
void LRUCache::onLoad() {
    cache.loadFile(fileName);
    refreshList();
    ui.lblStatus->setText("Loaded from file");
}

//Jana
void LRUCache::refreshList() {
    ui.listCache->clear();
    for (Node* cur = cache.firstNode(); cur->key != -1; cur = cur->next) {
        ui.listCache->addItem("Key: " + QString::number(cur->key) + " | Val: " + QString::number(cur->val));
    }
}