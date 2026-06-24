#ifndef MHS_H_INCLUDED
#define MHS_H_INCLUDED

using namespace std;

struct mahasiswa{
   string namaPel;
   string kodePel;
};

mahasiswa create_pel(string a,string b);
void cetak(mahasiswa a);

#endif // MHS_H_INCLUDED
