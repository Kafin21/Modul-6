# <h1 align="center">Laporan Praktikum Modul 6 - DOUBLY LINKED LIST (BAGIAN PERTAMA)</h1>
<p align="center">Kafin Fazlur Rahman - 103112430097</p>

## Dasar Teori
Doubly Linked List adalah salah satu struktur data yang digunakan untuk menyimpan sekumpulan data secara dinamis. Berbeda dengan array yang ukurannya tetap, linked list memungkinkan kita menambah dan menghapus elemen tanpa perlu menggeser data lain. Pada Doubly Linked List, setiap elemen (node) memiliki dua pointer: satu menunjuk ke node sebelumnya (prev), dan satu lagi ke node berikutnya (next). Dengan adanya dua arah ini, proses traversal, pencarian, dan penghapusan data bisa dilakukan lebih fleksibel.
Dalam konteks tugas ini, Doubly Linked List digunakan untuk menyimpan data kendaraan berupa nomor polisi, warna, dan tahun pembuatan. Melalui ADT yang dibuat, kita bisa melakukan operasi dasar seperti menambahkan data ke akhir list, mencari data berdasarkan kunci tertentu, serta menghapus elemen yang dicari.

## Unguided 

### Soal 1
Buatlah ADT Doubly Linked list sebagai berikut di dalam file "Doublylist.h" dan Buatlah implementasi ADT Doubly Linked list pada file "Doublylist.cpp" dan coba hasil
implementasi ADT pada file "main.cpp".

```C++
#include <iostream>
#include "DoublyList.h"
using namespace std;

int main() {
    List L;
    createList(L);

    kendaraan x;
    int n;

    cout << "masukkan jumlah data: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "masukkan nomor polisi: ";
        cin >> x.nopol;
        cout << "masukkan warna kendaraan: ";
        cin >> x.warna;
        cout << "masukkan tahun kendaraan: ";
        cin >> x.thnBuat;

        ElmList *P = alokasi(x);
        insertLast(L, P);

        cout << endl;
    }

    cout << "DATA LIST :" << endl;
    printList(L);

    string cari;
    cout << "masukkan Nomor Polisi yang dicari : ";
    cin >> cari;

    ElmList *found = findElm(L, cari);
    if (found != NULL) {
        cout << "Nomor Polisi : " << found->info.nopol << endl;
        cout << "Warna        : " << found->info.warna << endl;
        cout << "Tahun        : " << found->info.thnBuat << endl;
    } else {
        cout << "Tidak ditemukan\n";
    }

    string hapus;
    cout << "\nMasukkan Nomor Polisi yang akan dihapus : ";
    cin >> hapus;

    ElmList *del = findElm(L, hapus);

    if (del != NULL) {
        deleteByNopol(L, hapus);
        cout << "Data dengan nomor polisi " << hapus << " berhasil dihapus.\n";
    } else {
        cout << "Data tidak ditemukan.\n";
    }

    cout << "\nDATA LIST setelah penghapusan:\n";
    printList(L);

    return 0;
}

```
### Output Unguided 1 :

##### Output 
![Screenshot Output Unguided 1](Unguided/Output-Unguided1-Modul6.png)

Pada bagian pertama, program mulai dengan membuat sebuah list kosong melalui fungsi createList(). Setelah itu, user memasukkan beberapa data kendaraan (nopol, warna, dan tahun), lalu setiap data dialokasikan menjadi node baru menggunakan alokasi(). Node tersebut dimasukkan ke akhir list menggunakan fungsi insertLast().
Setelah seluruh data dimasukkan, program menampilkan semua isi list melalui printList(). Fungsi ini melakukan traversal dari node pertama sampai terakhir, lalu mencetak informasi kendaraan satu per satu.

### Soal 2
Carilah elemen dengan nomor polisi D001 dengan membuat fungsi baru.
fungsi findElm( L : List, x : infotype ) : address

```C++
string cari;
cout << "masukkan Nomor Polisi yang dicari : ";
cin >> cari;

ElmList *found = findElm(L, cari);
if (found != NULL) {
    cout << "Nomor Polisi : " << found->info.nopol << endl;
    cout << "Warna        : " << found->info.warna << endl;
    cout << "Tahun        : " << found->info.thnBuat << endl;
} else {
    cout << "Tidak ditemukan\n";
}

```
### Output Unguided 2 :

#### Output
![Screenshot Output Unguided 2](Unguided/Output-Unguided2-Modul6.png)

Pada soal kedua, program meminta user memasukkan nomor polisi yang ingin dicari. Pencarian dilakukan menggunakan fungsi findElm(), yang akan melakukan scanning dari node pertama sampai akhir.
Jika nomor polisi yang dicari ditemukan, program menampilkan detail kendaraan tersebut seperti nopol, warna, dan tahun. Namun jika tidak ditemukan, program memberitahu bahwa data yang dicari tidak ada di dalam list.

### Soal 3
Hapus elemen dengan nomor polisi D003 dengan procedure delete.
- procedure deleteFirst( input/output L : List,
P : address )
- procedure deleteLast( input/output L : List,
P : address )
- procedure deleteAfter( input Prec : address,
input/output P : address )

```C++
string hapus;
cout << "\nMasukkan Nomor Polisi yang akan dihapus : ";
cin >> hapus;

ElmList *del = findElm(L, hapus);

if (del != NULL) {
    deleteByNopol(L, hapus);
    cout << "Data dengan nomor polisi " << hapus << " berhasil dihapus.\n";
} else {
    cout << "Data tidak ditemukan.\n";
}

cout << "\nDATA LIST setelah penghapusan:\n";
printList(L);

```
### Output Unguided 3 :

##### Output 
![Screenshot Output Unguided 3_1](Unguided/Output-Unguided3-Modul6.png)

Pada nomor ketiga, user diminta memasukkan nomor polisi yang ingin dihapus. Setelah itu program kembali menggunakan findElm() untuk mencari posisi node tersebut. Jika ditemukan, fungsi deleteByNopol() memutus node tersebut dari list menggunakan operasi delete yang sesuai: deleteFirst, deleteLast, atau deleteAfter.
Setelah node diputus, memori node dilepaskan, dan seluruh list ditampilkan kembali untuk memperlihatkan bahwa data yang bersangkutan sudah benar-benar hilang dari list.

## Kesimpulan
Dari praktikum ini, dapat disimpulkan bahwa Doubly Linked List adalah struktur data yang sangat fleksibel untuk menangani data yang sifatnya dinamis. Melalui tiga operasi utama—menambahkan data, mencari data, dan menghapus data—kita bisa melihat bahwa manipulasi data pada linked list dapat dilakukan dengan efektif tanpa memindahkan elemen-elemen lain secara manual.
Struktur ini cocok dipakai ketika aplikasi membutuhkan penambahan dan penghapusan data di berbagai posisi secara cepat. Selain itu, penggunaan pointer dua arah pada Doubly Linked List sangat membantu dalam proses navigasi data.

## Referensi
[1] Erkamim, E., Abdurrohim, I., Yuliyanti, S., Karim, R., Rahman, A., Admira, T. M. A., & Ridwan, A. (2024). Buku Ajar Algoritma dan Struktur Data. PT. Sonpedia Publishing Indonesia. 
<br>[2] Buana, I. K. S., Kom, S., Nata, G. N. M., Kom, S., Arnawa, I. B. K. S., Kom, S., & Kom, M. (2018). Struktur Data. Penerbit Andi.

