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
