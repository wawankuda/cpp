#ifndef ADT2_H_INCLUDED
#define ADT2_H_INCLUDED
#include <iostream>

using namespace std;
struct infoMataKuliah{
    string nama;
};

typedef struct elmHari *addressH;
typedef struct elmMataKuliah *addressM;
typedef struct elmRelasi *addressR;

struct elmHari{
    string info;
    addressH next;
    addressH prev;
    addressR Relasi;
};

struct elmMataKuliah{
    infoMataKuliah info;
    addressM next;
};

struct elmRelasi{
    addressM matakuliah;
    int waktuMulai;
    int waktuSelesai;
    addressR nextRelasi;
};

struct ListHari{
    addressH First;
    addressH Last;
};

struct ListMataKuliah{
    addressM First;
};


void createListHari(ListHari LH);
void createListMataKuliah(ListMataKuliah LM);
void createListRelasi(ListRelasi LR);
addressH createNewElmHari(string x);
addressM createNewElmMataKuliah(infoMataKuliah y);
addressR createNewElmRelasi(int waktuMulai, int waktuSelesai);
void insertHari(ListHari LH, addressH Hari) // a;
void insertMataKuliah(ListMataKuliah LM, addressM MataKuliah) // b;
void insertRelasi(addressH h, addressR Relasi) // c;
void deleteHari(ListHari &LH, addressH &Hari) // d;
void deleteMataKuliah(ListMataKuliah &LM, addressM &MataKuliah) // e;
void deleteRelasi(addressH &h, addressR &Relasi) // f;
addressH searchHari(ListHari LH, string NamaHari) // g;
addressM searchMataKuliah(ListMataKuliah LM, string NamaMataKuliah) // h;
addressR searchRelasi(ListHari LH,ListMataKuliah LM, string NamaHari, string NamaMataKuliah) // i;
int countSesiPerHari(ListHari LH) // p;
int countSesiMatkul(ListHari LH, ListMataKuliah MK) // q;
int countMatkulKosong(ListHari LH, addressM MK) // r;
void showHari(ListHari LH) // j;
void showMK(ListMataKuliah LM) // k;
void showHariRelasi(ListHari LH) // Matkul + Semua relasinya m;
void showMataKuliah(ListHari LH, ListMataKuliah LM) // Semua Matkul + Hari dimananya aja n;
void showRelasiMataKuliah(ListHari LH, string namaMK) // Matkul spesifik + harinya dimana aja o;
void showRelasi(ListHari LH, elmMataKuliah MK) // l;
void editRelasi(ListHari LH, ListMataKuliah LM) // s;



#endif // ADT2_H_INCLUDED
