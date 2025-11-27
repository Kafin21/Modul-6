#ifndef DOUBLYLIST_H
#define DOUBLYLIST_H

#include <iostream>
#include <string>
using namespace std;

struct kendaraan {
    string nopol;
    string warna;
    int thnBuat;
};

struct ElmList {
    kendaraan info;
    ElmList *next;
    ElmList *prev;
};

struct List {
    ElmList *first;
    ElmList *last;
};

void createList(List &L);
ElmList* alokasi(kendaraan x);
void dealokasi(ElmList *P);

void insertLast(List &L, ElmList *P);

void printList(const List &L);

ElmList* findElm(List &L, string x);

void deleteFirst(List &L, ElmList* &P);
void deleteLast(List &L, ElmList* &P);
void deleteAfter(ElmList *Prec, ElmList* &P);

void deleteByNopol(List &L, string key);

#endif
