#ifndef HEADER_H_INCLUDED
#define HEADER_H_INCLUDED
#include <string>
using namespace std;

struct mahasiswa{
   string namaPel;
   string kodePel;
};

mahasiswa create_pel(string a,string b);
void cetak(mahasiswa a);




#endif // HEADER_H_INCLUDED
