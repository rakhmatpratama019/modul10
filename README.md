# LAPORAN PRAKTIKUM MATA KULIAH STRUKTUR DATA

## MODUL 10 -- TREE (REKURSIF DAN BINARY SEARCH TREE)

------------------------------------------------------------------------

## Identitas Praktikan

-   **Nama:** Rakhmat Pratama
-   **NIM:** 109082530037
-   **Kelas:** S1IF-13-01
-   **Program Studi:** S1 Informatika
-   **Mata Kuliah:** Struktur Data
-   **Modul:** 10 -- Tree

------------------------------------------------------------------------

## 1. Pendahuluan

Tree merupakan struktur data non-linear yang merepresentasikan hubungan
hierarkis antarelemen. Elemen pada tree disebut *node* (simpul),
sedangkan hubungan antarnode disebut *edge* (sisi). Node paling atas
disebut *root*, node yang tidak mempunyai anak disebut *leaf*, dan node
yang mempunyai anak disebut *internal node*.

Pada Modul 10 dipelajari konsep rekursif, struktur dan terminologi tree,
jenis-jenis tree, operasi Binary Search Tree (BST), serta traversal pada
Binary Tree. Praktikum ini berfokus pada implementasi fungsi rekursif
dan Binary Search Tree menggunakan bahasa C++ dan pointer.

### Tujuan Praktikum

1.  Memahami konsep dasar rekursif, *base case*, dan *recursive case*.
2.  Mengimplementasikan fungsi rekursif dalam bahasa C++.
3.  Memahami struktur Binary Tree dan Binary Search Tree.
4.  Mengimplementasikan operasi dasar BST menggunakan linked list dan
    pointer.
5.  Memahami proses penyisipan, pencarian, penghapusan, dan traversal
    pada BST.
6.  Mengimplementasikan fungsi untuk menghitung jumlah node, total nilai
    node, dan kedalaman tree.
7.  Membedakan traversal Pre-order, In-order, dan Post-order.

------------------------------------------------------------------------

## 2. Dasar Teori

### 2.1 Tree

Tree adalah struktur data non-linear yang terdiri atas kumpulan node
yang saling terhubung dan membentuk hubungan hierarkis. Tree memiliki
satu node utama yang disebut root. Setiap node dapat memiliki nol atau
lebih anak, bergantung pada jenis tree yang digunakan.

### 2.2 Terminologi Tree

-   **Root:** node paling atas yang menjadi awal struktur tree.
-   **Parent:** node yang memiliki satu atau lebih child.
-   **Child:** node yang berada langsung di bawah parent.
-   **Sibling:** node-node yang mempunyai parent yang sama.
-   **Leaf:** node yang tidak mempunyai child.
-   **Internal Node:** node yang mempunyai setidaknya satu child.
-   **Degree:** jumlah child yang dimiliki suatu node.
-   **Path:** rangkaian node yang dilalui untuk berpindah dari satu node
    ke node lain.
-   **Height/Depth:** ukuran tingkat atau kedalaman tree. Pada
    implementasi fungsi praktikum, hasil kedalaman dihitung berdasarkan
    jumlah node pada jalur terpanjang.

### 2.3 Binary Tree

Binary Tree adalah tree yang setiap node-nya mempunyai paling banyak dua
child, yaitu child kiri (*left child*) dan child kanan (*right child*).

### 2.4 Binary Search Tree (BST)

Binary Search Tree adalah Binary Tree yang memiliki aturan pengurutan
nilai:

1.  Nilai pada seluruh node di subtree kiri lebih kecil daripada nilai
    parent.
2.  Nilai pada seluruh node di subtree kanan lebih besar daripada nilai
    parent.
3.  Aturan tersebut berlaku secara rekursif pada setiap subtree.

Aturan BST membuat proses pencarian, penyisipan, dan penghapusan dapat
dilakukan dengan mengikuti cabang kiri atau kanan berdasarkan
perbandingan nilai.

### 2.5 Rekursif

Rekursif adalah teknik penyelesaian masalah ketika sebuah fungsi
memanggil dirinya sendiri untuk menyelesaikan bagian masalah yang lebih
kecil. Fungsi rekursif harus mempunyai dua bagian utama:

-   **Base case:** kondisi penghentian agar pemanggilan fungsi tidak
    berlangsung tanpa batas.
-   **Recursive case:** bagian yang memanggil fungsi itu sendiri dengan
    masalah yang lebih kecil atau kondisi yang semakin mendekati base
    case.

Contoh pada praktikum adalah fungsi `pangkat_2(int x)` yang menghitung
nilai (2\^x). Base case-nya adalah ketika `x == 0`, sedangkan recursive
case-nya adalah `2 * pangkat_2(x - 1)`.

### 2.6 Operasi pada Binary Search Tree

-   **Create Tree:** menginisialisasi tree dalam keadaan kosong.
-   **Alokasi:** membuat node baru dan mengisi nilai serta pointer
    child.
-   **Insert:** memasukkan node sesuai aturan BST.
-   **Search:** mencari node berdasarkan nilai.
-   **Delete:** menghapus node dengan menangani kondisi leaf, satu
    child, atau dua child.
-   **Most Left:** mencari node paling kiri, yaitu nilai terkecil pada
    BST.
-   **Most Right:** mencari node paling kanan, yaitu nilai terbesar pada
    BST.
-   **Delete Tree:** menghapus seluruh node pada tree.

### 2.7 Tree Traversal

Traversal adalah proses mengunjungi seluruh node dalam tree dengan
urutan tertentu.

1.  **Pre-order (Root -- Left -- Right):** kunjungi root, subtree kiri,
    kemudian subtree kanan.
2.  **In-order (Left -- Root -- Right):** kunjungi subtree kiri, root,
    kemudian subtree kanan. Pada BST, traversal ini menghasilkan nilai
    secara terurut menaik.
3.  **Post-order (Left -- Right -- Root):** kunjungi subtree kiri,
    subtree kanan, kemudian root.

------------------------------------------------------------------------

## 3. Guided -- Praktikum dari Asisten Praktikum

Bagian Guided berisi implementasi dan latihan dasar yang diberikan oleh
Asisten Praktikum. Terdapat dua materi, yaitu Rekursif dan Binary Search
Tree.

### 3.1 Guided Rekursif

#### Penjelasan

Program Guided Rekursif digunakan untuk menghitung perpangkatan 2
berdasarkan input pengguna. Fungsi `pangkat_2(int x)` memanggil dirinya
sendiri sampai nilai parameter mencapai 0.

Rumus yang digunakan:

\[ 2\^x =
```{=tex}
\begin{cases}
1, & x = 0\\
2 \times 2^{x-1}, & x > 0
\end{cases}
```
\]

Program memeriksa input negatif. Jika input kurang dari 0, program
menampilkan pesan bahwa nilai harus lebih besar atau sama dengan 0.

#### File `rekursif.h`

``` cpp
#ifndef REKURSIF_H
#define REKURSIF_H

int pangkat_2(int x);

#endif
```

#### File `rekursif.cpp`

``` cpp
#include "rekursif.h"

int pangkat_2(int x) {
    if (x == 0) {
        return 1; // Basis: 2^0 = 1
    } else {
        return 2 * pangkat_2(x - 1);
    }
}
```

#### File `main.cpp`

``` cpp
#include <iostream>
#include "rekursif.h"

using namespace std;

int main() {
    int x;

    cout << "Menghitung pangkat 2 secara rekursif" << endl;
    cout << "Masukkan nilai x: ";
    cin >> x;

    if (x < 0) {
        cout << "Nilai x harus lebih besar atau sama dengan 0." << endl;
    } else {
        cout << "2^" << x << " = " << pangkat_2(x) << endl;
    }

    return 0;
}
```

#### Contoh Hasil Output

Input:

``` text
Masukkan nilai x: 5
```

Output:

``` text
Menghitung pangkat 2 secara rekursif
Masukkan nilai x: 5
2^5 = 32
```

**Screenshot Hasil Output:**

![Output Guided Rekursif](rekursif_guided_week10.png)

------------------------------------------------------------------------

### 3.2 Guided Binary Search Tree (BST)

#### Penjelasan

Program Guided BST mengimplementasikan Binary Search Tree menggunakan
linked list dan pointer. Setiap node menyimpan data bertipe integer pada
atribut `angka`, serta dua pointer yaitu `left` dan `right`.

Program menyediakan operasi membuat tree, alokasi dan dealokasi node,
insert, pencarian data, traversal Pre-order/In-order/Post-order,
penghapusan node, pencarian most-left dan most-right, penghapusan
seluruh tree, penghitungan jumlah node (`size`), serta penghitungan
tinggi (`height`).

#### File `bst.h`

``` cpp
#ifndef BST_H
#define BST_H
#define Nil NULL

#include <iostream>
using namespace std;

typedef struct BST *node;

struct BST {
    int angka;
    node left, right;
};

typedef node BinTree;

bool isEmpty(BinTree tree);
void createTree(BinTree &tree);
node alokasi(int angka);
void dealokasi(node nodeHapus);

void insertNode(BinTree &tree, node nodeBaru);
void searchByData(BinTree tree, int angka);
void preOrder(BinTree tree);
void inOrder(BinTree tree);
void postOrder(BinTree tree);

bool deleteNode(BinTree &tree, int angka);
node mostRight(BinTree tree);
node mostLeft(BinTree tree);
void deleteTree(BinTree &tree);
int size(BinTree tree);
int height(BinTree tree);

#endif
```

#### File `bst.cpp`

``` cpp
#include "bst.h"
#include <iostream>

using namespace std;

bool isEmpty(BinTree tree) {
    return tree == Nil;
}

void createTree(BinTree &tree) {
    tree = Nil;
}

node alokasi(int angkaInput) {
    node nodeBaru = new BST;
    nodeBaru->angka = angkaInput;
    nodeBaru->left = Nil;
    nodeBaru->right = Nil;
    return nodeBaru;
}

void dealokasi(node nodeHapus) {
    delete nodeHapus;
}

void insertNode(BinTree &tree, node nodeBaru) {
    if (tree == Nil) {
        tree = nodeBaru;
        cout << "Node " << nodeBaru->angka
             << " berhasil ditambahkan ke dalam tree!" << endl;
    } else if (nodeBaru->angka < tree->angka) {
        insertNode(tree->left, nodeBaru);
    } else if (nodeBaru->angka > tree->angka) {
        insertNode(tree->right, nodeBaru);
    }
}

void searchByData(BinTree tree, int angkaCari) {
    if (isEmpty(tree)) {
        cout << "Tree kosong!" << endl;
        return;
    }

    node nodeBantu = tree;
    node parent = Nil;
    bool ketemu = false;

    while (nodeBantu != Nil) {
        if (angkaCari < nodeBantu->angka) {
            parent = nodeBantu;
            nodeBantu = nodeBantu->left;
        } else if (angkaCari > nodeBantu->angka) {
            parent = nodeBantu;
            nodeBantu = nodeBantu->right;
        } else {
            ketemu = true;
            break;
        }
    }

    if (!ketemu) {
        cout << "Data tidak ditemukan" << endl;
        return;
    }

    cout << "Data ditemukan didalam tree!" << endl;
    cout << "Data Angka : " << nodeBantu->angka << endl;

    node sibling = Nil;

    if (parent != Nil) {
        cout << "Parent : " << parent->angka << endl;

        if (parent->left == nodeBantu) {
            sibling = parent->right;
        } else {
            sibling = parent->left;
        }
    } else {
        cout << "Parent : - (node root)" << endl;
    }

    if (sibling != Nil) {
        cout << "Sibling : " << sibling->angka << endl;
    } else {
        cout << "Sibling : -" << endl;
    }

    if (nodeBantu->left != Nil) {
        cout << "Child kiri : " << nodeBantu->left->angka << endl;
    } else {
        cout << "Child kiri : -" << endl;
    }

    if (nodeBantu->right != Nil) {
        cout << "Child kanan : " << nodeBantu->right->angka << endl;
    } else {
        cout << "Child kanan : -" << endl;
    }
}

void preOrder(BinTree tree) {
    if (tree == Nil) {
        return;
    }

    cout << tree->angka << " - ";
    preOrder(tree->left);
    preOrder(tree->right);
}

void inOrder(BinTree tree) {
    if (tree == Nil) {
        return;
    }

    inOrder(tree->left);
    cout << tree->angka << " - ";
    inOrder(tree->right);
}

void postOrder(BinTree tree) {
    if (tree == Nil) {
        return;
    }

    postOrder(tree->left);
    postOrder(tree->right);
    cout << tree->angka << " - ";
}

bool deleteNode(BinTree &tree, int angka) {
    if (tree == Nil) {
        return false;
    }

    if (angka < tree->angka) {
        return deleteNode(tree->left, angka);
    } else if (angka > tree->angka) {
        return deleteNode(tree->right, angka);
    }

    // Kasus 1: node leaf
    if (tree->left == Nil && tree->right == Nil) {
        node tmp = tree;
        tree = Nil;
        dealokasi(tmp);
    }
    // Kasus 2: hanya memiliki right child
    else if (tree->left == Nil) {
        node tmp = tree;
        tree = tree->right;
        dealokasi(tmp);
    }
    // Kasus 3: hanya memiliki left child
    else if (tree->right == Nil) {
        node tmp = tree;
        tree = tree->left;
        dealokasi(tmp);
    }
    // Kasus 4: memiliki dua child
    else {
        node successor = mostLeft(tree->right);
        tree->angka = successor->angka;
        return deleteNode(tree->right, successor->angka);
    }

    return true;
}

node mostRight(BinTree tree) {
    while (tree->right != Nil) {
        tree = tree->right;
    }
    return tree;
}

node mostLeft(BinTree tree) {
    while (tree->left != Nil) {
        tree = tree->left;
    }
    return tree;
}

void deleteTree(BinTree &tree) {
    if (tree == Nil) {
        return;
    }

    deleteTree(tree->left);
    deleteTree(tree->right);
    dealokasi(tree);
    tree = Nil;
}

int size(BinTree tree) {
    if (isEmpty(tree)) {
        return 0;
    }

    return 1 + size(tree->left) + size(tree->right);
}

int height(BinTree tree) {
    if (isEmpty(tree)) {
        return -1;
    }

    int hl = height(tree->left);
    int hr = height(tree->right);

    if (hl > hr) {
        return 1 + hl;
    }

    return 1 + hr;
}
```

#### File `main.cpp`

``` cpp
#include <iostream>
#include "bst.h"

using namespace std;

int main() {
    BinTree tree;
    createTree(tree);

    int pilih, angka;

    do {
        cout << "========= MENU BST =========" << endl;
        cout << "1. Insert Node" << endl;
        cout << "2. Delete Node" << endl;
        cout << "3. Search Data" << endl;
        cout << "4. Tampilkan PreOrder" << endl;
        cout << "5. Tampilkan InOrder" << endl;
        cout << "6. Tampilkan PostOrder" << endl;
        cout << "7. Size Tree (jumlah node)" << endl;
        cout << "8. Height Tree (tinggi level)" << endl;
        cout << "9. Tampilkan mostright" << endl;
        cout << "10. Tampilkan mostleft" << endl;
        cout << "11. Delete Seluruh Tree" << endl;
        cout << "0. Keluar" << endl;
        cout << "pilihan anda : ";
        cin >> pilih;
        cout << endl;

        switch (pilih) {
        case 1:
            cout << "Masukkan angka: ";
            cin >> angka;
            insertNode(tree, alokasi(angka));
            cout << endl;
            break;

        case 2:
            if (isEmpty(tree)) {
                cout << "Tree kosong!" << endl;
            } else {
                cout << "Masukkan angka yang ingin dihapus: ";
                cin >> angka;

                if (deleteNode(tree, angka)) {
                    cout << "Data " << angka << " berhasil dihapus!" << endl;
                } else {
                    cout << "Data " << angka << " tidak ditemukan!" << endl;
                }
            }
            cout << endl;
            break;

        case 3:
            if (isEmpty(tree)) {
                cout << "Tree kosong!" << endl;
            } else {
                cout << "Masukkan angka yang ingin dicari: ";
                cin >> angka;
                searchByData(tree, angka);
            }
            cout << endl;
            break;

        case 4:
            if (isEmpty(tree)) {
                cout << "Tree kosong!" << endl;
            } else {
                cout << "PreOrder : ";
                preOrder(tree);
                cout << endl;
            }
            cout << endl;
            break;

        case 5:
            if (isEmpty(tree)) {
                cout << "Tree kosong!" << endl;
            } else {
                cout << "InOrder : ";
                inOrder(tree);
                cout << endl;
            }
            cout << endl;
            break;

        case 6:
            if (isEmpty(tree)) {
                cout << "Tree kosong!" << endl;
            } else {
                cout << "PostOrder : ";
                postOrder(tree);
                cout << endl;
            }
            cout << endl;
            break;

        case 7:
            cout << "Size Tree = " << size(tree) << endl << endl;
            break;

        case 8:
            cout << "Height Tree = " << height(tree) << endl << endl;
            break;

        case 9:
            if (isEmpty(tree)) {
                cout << "Tree kosong!" << endl << endl;
            } else {
                cout << "Mostright : " << mostRight(tree)->angka << endl << endl;
            }
            break;

        case 10:
            if (isEmpty(tree)) {
                cout << "Tree kosong!" << endl << endl;
            } else {
                cout << "Mostleft : " << mostLeft(tree)->angka << endl << endl;
            }
            break;

        case 11:
            if (isEmpty(tree)) {
                cout << "Tree kosong!" << endl;
            } else {
                deleteTree(tree);
                cout << "Seluruh tree berhasil dihapus!" << endl;
            }
            cout << endl;
            break;

        case 0:
            cout << "Keluar dari program..." << endl;
            break;

        default:
            cout << "Pilihan tidak valid!" << endl;
            break;
        }

    } while (pilih != 0);

    return 0;
}
```

#### Screenshot Hasil Output

**Screenshot Guided BST pertama:**

![Output Guided BST 1](bst1_guided_week10.png)

**Screenshot Guided BST kedua:**

![Output Guided BST 2](bst2_guided_week10.png)

------------------------------------------------------------------------

## 4. Unguided -- Latihan Modul 10

Bagian Unguided mengacu pada Subbab **10.9 Latihan** di halaman 88--89
Modul 10. Latihan terdiri atas tiga soal, yaitu membuat ADT BST, membuat
fungsi rekursif untuk menghitung karakteristik tree, dan menampilkan
traversal Pre-order serta Post-order.

### 4.1 Soal Unguided 1 -- ADT Binary Search Tree

#### Ketentuan Soal

Membuat ADT Binary Search Tree menggunakan Linked List dengan ketentuan:

-   `infotype` bertipe integer.
-   `address` merupakan pointer ke Node.
-   Node memiliki atribut `info`, `left`, dan `right`.
-   Membuat fungsi `alokasi(x)`.
-   Membuat prosedur `insertNode(root, x)`.
-   Membuat fungsi `findNode(x, root)`.
-   Membuat prosedur `printInorder(root)`.
-   Implementasi ADT ditulis pada `bstree.cpp`, sedangkan pengujian
    dilakukan melalui `main.cpp`.

#### File `bstree.h`

``` cpp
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

void printPreorder(address root);
void printPostorder(address root);
int hitungJumlahNode(address root);
int hitungTotalInfo(address root, int start);
int hitungKedalaman(address root, int start);
void InOrder(address root);

#endif
```

#### File `bstree.cpp`

``` cpp
#include "bstree.h"

address alokasi(infotype x) {
    address P = new Node;

    P->info = x;
    P->left = Nil;
    P->right = Nil;

    return P;
}

void insertNode(address &root, infotype x) {
    if (root == Nil) {
        root = alokasi(x);
    } else if (x < root->info) {
        insertNode(root->left, x);
    } else if (x > root->info) {
        insertNode(root->right, x);
    }
}

address findNode(infotype x, address root) {
    if (root == Nil) {
        return Nil;
    } else if (x == root->info) {
        return root;
    } else if (x < root->info) {
        return findNode(x, root->left);
    } else {
        return findNode(x, root->right);
    }
}

void printInorder(address root) {
    if (root != Nil) {
        printInorder(root->left);
        cout << root->info << " - ";
        printInorder(root->right);
    }
}

void InOrder(address root) {
    printInorder(root);
}

void printPreorder(address root) {
    if (root != Nil) {
        cout << root->info << " - ";
        printPreorder(root->left);
        printPreorder(root->right);
    }
}

void printPostorder(address root) {
    if (root != Nil) {
        printPostorder(root->left);
        printPostorder(root->right);
        cout << root->info << " - ";
    }
}

int hitungJumlahNode(address root) {
    if (root == Nil) {
        return 0;
    }

    return 1 + hitungJumlahNode(root->left)
             + hitungJumlahNode(root->right);
}

int hitungTotalInfo(address root, int start) {
    if (root == Nil) {
        return start;
    }

    start += root->info;
    start = hitungTotalInfo(root->left, start);
    start = hitungTotalInfo(root->right, start);

    return start;
}

int hitungKedalaman(address root, int start) {
    if (root == Nil) {
        return start;
    }

    int kiri = hitungKedalaman(root->left, start + 1);
    int kanan = hitungKedalaman(root->right, start + 1);

    if (kiri > kanan) {
        return kiri;
    }

    return kanan;
}
```

#### File `main.cpp` -- Soal 1

``` cpp
#include <iostream>
#include "bstree.h"

using namespace std;

int main() {
    cout << "Hello World!" << endl;

    address root = Nil;

    insertNode(root, 1);
    insertNode(root, 2);
    insertNode(root, 6);
    insertNode(root, 4);
    insertNode(root, 5);
    insertNode(root, 3);
    insertNode(root, 6);
    insertNode(root, 7);

    InOrder(root);

    return 0;
}
```

#### Hasil Output

``` text
Hello World!
1 - 2 - 3 - 4 - 5 - 6 - 7 -
```

**Analisis:** Data dimasukkan ke BST berdasarkan aturan nilai lebih
kecil ke subtree kiri dan nilai lebih besar ke subtree kanan. Fungsi
In-order mengunjungi subtree kiri, root, kemudian subtree kanan sehingga
hasil traversal tersusun menaik. Nilai `6` dimasukkan dua kali pada
contoh modul, tetapi implementasi `insertNode()` tidak menambahkan
duplikat karena hanya menangani kondisi lebih kecil dan lebih besar.

**Screenshot Hasil Output:**

![Output Unguided Soal 1](soal1_unguided_week10.png)

------------------------------------------------------------------------

### 4.2 Soal Unguided 2 -- Fungsi Perhitungan pada Binary Search Tree

#### Ketentuan Soal

Membuat tiga fungsi rekursif:

1.  `hitungJumlahNode(root)` mengembalikan jumlah seluruh node yang ada
    di BST.
2.  `hitungTotalInfo(root, start)` mengembalikan jumlah seluruh nilai
    `info` dari node-node pada BST.
3.  `hitungKedalaman(root, start)` mengembalikan kedalaman maksimal
    Binary Tree.

Ketiga fungsi telah diimplementasikan pada file `bstree.cpp` di Soal
Unguided 1. Pengujian dilakukan dengan `main.cpp` berikut.

#### File `main.cpp` -- Soal 2

``` cpp
#include <iostream>
#include "bstree.h"

using namespace std;

int main() {
    cout << "Hello World!" << endl;

    address root = Nil;

    insertNode(root, 1);
    insertNode(root, 2);
    insertNode(root, 6);
    insertNode(root, 4);
    insertNode(root, 5);
    insertNode(root, 3);
    insertNode(root, 6);
    insertNode(root, 7);

    InOrder(root);

    cout << endl;

    cout << "kedalaman : "
         << hitungKedalaman(root, 0) << endl;

    cout << "jumlah node : "
         << hitungJumlahNode(root) << endl;

    cout << "total : "
         << hitungTotalInfo(root, 0) << endl;

    return 0;
}
```

#### Hasil Output

``` text
Hello World!
1 - 2 - 3 - 4 - 5 - 6 - 7 -
kedalaman : 5
jumlah node : 7
total : 28
```

#### Analisis

**1. Menghitung jumlah node**

Fungsi menghitung satu node saat root tidak kosong, kemudian
menjumlahkan hasil perhitungan subtree kiri dan kanan.

\[ N(T)=1+N(T\_{kiri})+N(T\_{kanan}) \]

Jika tree kosong, hasilnya 0. Berdasarkan data yang dimasukkan, terdapat
7 node.

**2. Menghitung total nilai node**

Fungsi menjumlahkan nilai `info` pada setiap node dengan bantuan
parameter `start`.

\[ 1+2+3+4+5+6+7=28 \]

Dengan demikian, total nilai seluruh node adalah 28.

**3. Menghitung kedalaman maksimal**

Fungsi menghitung kedalaman subtree kiri dan kanan, kemudian mengambil
nilai yang lebih besar. Parameter awal `start` bernilai 0 dan bertambah
1 setiap kali berpindah ke child. Jalur terpanjang pada tree hasil
penyisipan adalah `1 → 2 → 6 → 4 → 3`, sehingga kedalaman berdasarkan
jumlah node pada jalur tersebut adalah 5.

**Screenshot Hasil Output:**

![Output Unguided Soal 2](soal2_unguided_week10.png)

------------------------------------------------------------------------

### 4.3 Soal Unguided 3 -- Traversal Pre-order dan Post-order

#### Ketentuan Soal

Menampilkan isi Binary Tree secara Pre-order dan Post-order berdasarkan
ilustrasi tree pada **Gambar 10-18 halaman 89** Modul 10.

Struktur tree yang digunakan:

``` text
          6
        /   \
       4     7
      / \
     2   5
    / \
   1   3
```

Node dibentuk melalui urutan penyisipan `6, 4, 7, 2, 5, 1, 3`.

#### File `main.cpp` -- Soal 3

``` cpp
#include <iostream>
#include "bstree.h"

using namespace std;

int main() {
    address root = Nil;

    insertNode(root, 6);
    insertNode(root, 4);
    insertNode(root, 7);
    insertNode(root, 2);
    insertNode(root, 5);
    insertNode(root, 1);
    insertNode(root, 3);

    cout << "Pre-order : ";
    printPreorder(root);

    cout << endl;

    cout << "Post-order : ";
    printPostorder(root);

    cout << endl;

    return 0;
}
```

#### Hasil Output

``` text
Pre-order : 6 - 4 - 2 - 1 - 3 - 5 - 7 -
Post-order : 1 - 3 - 2 - 5 - 4 - 7 - 6 -
```

#### Analisis

**1. Pre-order (Root -- Left -- Right)**

Traversal mengunjungi root terlebih dahulu, dilanjutkan subtree kiri,
lalu subtree kanan. Urutannya adalah:

\[ 6-4-2-1-3-5-7 \]

**2. Post-order (Left -- Right -- Root)**

Traversal mengunjungi subtree kiri, dilanjutkan subtree kanan, dan root
dikunjungi terakhir. Urutannya adalah:

\[ 1-3-2-5-4-7-6 \]

**Screenshot Hasil Output:**

![Output Unguided Soal 3](soal3_unguided_week10.png)

------------------------------------------------------------------------

## 5. Ringkasan Hasil Praktikum

  Bagian            Pengujian            Hasil
  ----------------- -------------------- ---------------------------
  Guided Rekursif   `pangkat_2(5)`       32
  Guided BST        Traversal In-order   1 - 2 - 3 - 4 - 5 - 6 - 7
  Unguided 1        Traversal In-order   1 - 2 - 3 - 4 - 5 - 6 - 7
  Unguided 2        Kedalaman            5
  Unguided 2        Jumlah node          7
  Unguided 2        Total nilai node     28
  Unguided 3        Pre-order            6 - 4 - 2 - 1 - 3 - 5 - 7
  Unguided 3        Post-order           1 - 3 - 2 - 5 - 4 - 7 - 6

------------------------------------------------------------------------

## 6. Kesimpulan

Berdasarkan praktikum Modul 10, rekursif merupakan teknik pemrograman
ketika sebuah fungsi memanggil dirinya sendiri untuk menyelesaikan
masalah secara bertahap. Implementasi rekursif membutuhkan base case
sebagai kondisi penghentian dan recursive case sebagai proses
pemanggilan fungsi dengan masalah yang lebih kecil.

Binary Search Tree merupakan struktur data berbentuk Binary Tree yang
menyimpan nilai dengan aturan subtree kiri lebih kecil dan subtree kanan
lebih besar daripada parent. Melalui praktikum ini, operasi BST dapat
diimplementasikan menggunakan linked list dan pointer, mulai dari
pembuatan node, penyisipan, pencarian, traversal, hingga penghapusan
node.

Selain itu, fungsi rekursif dapat digunakan untuk menghitung jumlah
node, total nilai seluruh node, dan kedalaman maksimal tree. Praktikum
traversal juga menunjukkan bahwa Pre-order, In-order, dan Post-order
menghasilkan urutan kunjungan node yang berbeda. Dengan demikian,
praktikum ini membantu memahami penerapan rekursif dan pengelolaan
struktur data tree dalam bahasa C++.

------------------------------------------------------------------------

## 7. Daftar Pustaka

1.  Telkom University. (n.d.). *Modul Praktikum Struktur Data: Modul 10
    -- Tree*, khususnya Subbab 10.1--10.9, hlm. 76--89. Program Studi S1
    Informatika, Fakultas Informatika.
2.  cppreference.com. (n.d.). *Recursion*.
    https://en.cppreference.com/w/cpp/language/recursion
3.  cppreference.com. (n.d.). *new expression*.
    https://en.cppreference.com/w/cpp/language/new
4.  cppreference.com. (n.d.). *Pointers*.
    https://en.cppreference.com/w/cpp/language/pointer

------------------------------------------------------------------------
