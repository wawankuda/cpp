#include <iostream>
#include "adt2.h"

using namespace std;

void createListHari(ListHari LH){
    LH.First = nullptr;
    LH.Last = nullptr;
}

void createListMataKuliah(ListMataKuliah LM){
    LM.First=nullptr;
}

void createListRelasi(ListRelasi LR){
    LR.First=nullptr;
}

addressH createNewElmHari(string x){
    addressH Hari = new elmHari;

    Hari->info = x;
    Hari->next = nullptr;
    Hari->prev = nullptr;
    Hari->Relasi = nullptr;
    return Hari;
}

addressM createNewElmMataKuliah(infoMataKuliah y){
    addressM b= new elmMataKuliah;
    b->info=y;
    b->next=nullptr;
    return b;
}

addressR createNewElmRelasi(int waktuMulai,int waktuSelesai){
    addressR b= new elmRelasi;
    b->matakuliah=nullptr;
    b->nextRelasi=nullptr;
    b->waktuMulai=waktuMulai;
    b->waktuSelesai=waktuSelesai;
    return b;
}

void insertHari(ListHari LH, addressH Hari){
    if (LH->First == nullptr){
        LH->First = Hari;
        LH->Last = Hari;
    } else {
        Hari->prev = LH->Last;
        LH->Last->next = Hari;
    }
}

void insertMataKuliah(ListMataKuliah LM,addressM MataKuliah){
    if (LM->First == nullptr){
        LM->First= MataKuliah;
    }else{
        addressM b= LM->First;
        while(b->next !=nullptr){
            b=b->next;
        }
        b->next=MataKuliah;
    }
}

void insertRelasi(addressH h,addressR Relasi){
    if(h->Relasi==nullptr){
        h->Relasi=Relasi;
    }else{
        addressR b=h->Relasi;
        while(b->nextRelasi !=nullptr){
            b=b->nextRelasi;
        }
        b->nextRelasi=Relasi;
    }
}

void deleteHari(ListHari &LH,addressH &Hari){
    Hari=LH.Last;
    LH.Last=Hari->prev;
    LH.Last->next=nullptr;
    Hari->prev=nullptr;
}

void deleteMataKuliah(ListMataKuliah &LM,addressM &MataKuliah){
    addressM b=LM.First;
    while(b->next->next != nullptr){
        b=b->next;
    }
    MataKuliah= b->next;
    b->next=nullptr;
}


void deleteRelasi(addressH &h,addressR &Relasi){
    addressR b = h->Relasi;
    while(b->nextRelasi->nextRelasi !=nullptr){
        b=b->nextRelasi
    }
    Relasi=b->nextRelasi;
    b->nextRelasi=nullptr;
}


addressH searchHari(ListHari LH, string NamaHari){
    addressH temp = LH->First;

    while (temp != nullptr && temp->info != NamaHari){
        temp = temp->next;
    }
    return temp;
}

addressM searchMataKuliah(ListMataKuliah LM,string NamaMataKuliah){
    addressM b=LM.First;
    while(b != nullptr && b->info.nama!=NamaMataKuliah){
        b=b->next;
    }
    return b;
}

addressR searchRelasi(ListHari LH,ListMataKuliah LM,string NamaHari,string NamaMataKuliah){
    addressH hari = searchHari(LH,NamaHari);
    addressM mk = searchMataKuliah(LM,NamaMataKuliah);
    addressR b=hari->Relasi;
    while(b !=nullptr && b->matakuliah != mk){
        b=b->nextRelasi;
    }
    return b;
}

int countSesiPerHari(ListHari LH){
    addressH b=LH.First;
    int jumlah=0;
    while(b !=nullptr){
        if(b->Relasi !=nullptr){
            addressR c=b->Relasi;
            while(c != nullptr){
                jumlah++;
                c=c->nextRelasi;
            }
        }
        b=b->next;
    }
    return jumlah;
}

int countSesiMatkul(ListHari LH,ListMataKuliah MK){
    addressH b=LH.First;
    addressM c=MK.First;
    while(c !=nullptr){
        if
    }
}


void showHari(ListHari LH){
    addressH temp = LH->First;

    while (temp->next != nullptr){
        cout << temp->info << endl;
        temp = temp->next;
    }
}

void showHariRelasi(ListHari LH){
    addressH temp = LH->First;

    while (temp->next != nullptr){
        cout << temp->info << endl;
        while (temp->Relasi != nullptr){
            cout << temp->Relasi->matakuliah.info << endl;
            cout << "Waktu Mulai: " << temp->Relasi->waktuMulai << endl;
            cout << "Waktu Selesai: " << temp->Relasi->waktuSelesai << endl;
        }
        cout << endl;
        temp = temp->next;
    }
}


