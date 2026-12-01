
#ifndef BSTREE_H
#define BSTREE_H

#include <iostream>
using namespace std;

#define Nil NULL

typedef int infotype;
typedef struct Node *address;

struct Node {
    infotype info;
    address left;
    address right;
};

address alokasi(infotype x);

void insertNode(address &root, infotype x);

address findNode(infotype x, address root);

void printInorder(address root);

// Fungsi tambahan untuk traversal
void printPreorder(address root);
void printPostorder(address root);

// Fungsi untuk menghitung jumlah node,
// total info, dan kedalaman tree
int hitungJumlahNode(address root);
int hitungTotalInfo(address root, int start);
int hitungKedalaman(address root, int start);

// Alias agar sesuai pemanggilan InOrder pada contoh modul
void InOrder(address root);

#endif
