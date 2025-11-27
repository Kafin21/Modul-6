#include "DoublyList.h"

void createList(List &L) {
    L.first = NULL;
    L.last = NULL;
}

ElmList* alokasi(kendaraan x) {
    ElmList *P = new ElmList;
    P->info = x;
    P->next = NULL;
    P->prev = NULL;
    return P;
}

void dealokasi(ElmList *P) {
    delete P;
}

void insertLast(List &L, ElmList *P) {
    if (L.first == NULL) {
        L.first = P;
        L.last = P;
    } else {
        P->prev = L.last;
        L.last->next = P;
        L.last = P;
    }
}

void printList(const List &L) {
    ElmList *P = L.first;
    while (P != NULL) {
        cout << "nopol : " << P->info.nopol << endl;
        cout << "warna : " << P->info.warna << endl;
        cout << "tahun : " << P->info.thnBuat << endl;
        cout << endl;
        P = P->next;
    }
}

ElmList* findElm(List &L, string x) {   
    ElmList *P = L.first;
    while (P != NULL) {
        if (P->info.nopol == x) {
            return P;
        }
        P = P->next;
    }
    return NULL;
}

void deleteFirst(List &L, ElmList* &P) {
    if (L.first != NULL) {
        P = L.first;
        if (L.first == L.last) {
            L.first = NULL;
            L.last = NULL;
        } else {
            L.first = P->next;
            L.first->prev = NULL;
        }
        P->next = NULL;
        P->prev = NULL;
    }
}

void deleteLast(List &L, ElmList* &P) {
    if (L.last != NULL) {
        P = L.last;
        if (L.first == L.last) {
            L.first = NULL;
            L.last = NULL;
        } else {
            L.last = P->prev;
            L.last->next = NULL;
        }
        P->next = NULL;
        P->prev = NULL;
    }
}

void deleteAfter(ElmList *Prec, ElmList* &P) {
    if (Prec != NULL && Prec->next != NULL) {
        P = Prec->next;
        Prec->next = P->next;

        if (P->next != NULL) {
            P->next->prev = Prec;
        }

        P->next = NULL;
        P->prev = NULL;
    }
}

void deleteByNopol(List &L, string key) {
    ElmList *target = findElm(L, key);

    if (target == NULL) return; 

    ElmList *P;

    if (target == L.first) {
        deleteFirst(L, P);
    }
    else if (target == L.last) {
        deleteLast(L, P);
    }
    else {
        deleteAfter(target->prev, P);
    }

    dealokasi(P);
}
