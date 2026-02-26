#include <iostream>
using namespace std;

struct Saham {

    string kode;
    string emiten;
    int harga;
    string pemilik;
    string kategori;
};

void passByValue(Saham s){
    cout<<"PASS BY VALUE"<<endl;
    cout<<"Kode saham = "<<s.kode<<endl;
    cout<<"Nama Emiten = "<<s.emiten<<endl;
    cout<<"Nama Harga = "<<s.harga<<endl;
    cout<<"Nama Pemilik = "<<s.pemilik<<endl;
    cout<<"Nama Kategori = "<<s.kategori<<endl;
}

void naikByValue(Saham s, int kenaikan){
    s.harga +=kenaikan;
    cout<<"Harga di lokal = "<<s.harga<<endl;
}


void passByReference(Saham &s){
    cout<<"PASS BY VALUE"<<endl;
    cout<<"Kode saham = "<<s.kode<<endl;
    cout<<"Nama Emiten = "<<s.emiten<<endl;
    cout<<"Nama Harga = "<<s.harga<<endl;
    cout<<"Nama Pemilik = "<<s.pemilik<<endl;
    cout<<"Nama Kategori = "<<s.kategori<<endl;
}

void naikByReference(Saham &s, int kenaikan){
    s.harga +=kenaikan;
    cout<<"Harga di lokal = "<<s.harga<<endl;
}


void passByPointer(Saham *s){
    cout<<"PASS BY VALUE"<<endl;
    cout<<"Kode saham = "<<s->kode<<endl;
    cout<<"Nama Emiten = "<<s->emiten<<endl;
    cout<<"Nama Harga = "<<s->harga<<endl;
    cout<<"Nama Pemilik = "<<s->pemilik<<endl;
    cout<<"Nama Kategori = "<<s->kategori<<endl;
}

void naikByPointer(Saham *s, int kenaikan){
    s->harga +=kenaikan;
    cout<<"Harga di lokal = "<<s->harga<<endl;
}



int main(){
  
    Saham daftarSaham[4]={
    { "BBCA","Bank Central Asia",7900,"Hartono Family","Perbankan"},
    { "BBCA1","Bank Central Asia",7900,"Hartono Family","Perbankan"},
    { "BBCA2","Bank Central Asia",7900,"Hartono Family","Perbankan"},
    { "BBCA3","Bank Central Asia",7900,"Hartono Family","Perbankan"},    
};




cout<<"PASS BY VALUE"<<endl;
passByValue(daftarSaham[0]);
cout<<"HARGA SEBELUM = ";
cout<<daftarSaham[0].harga<<endl;
cout<<"HARGA SETELAH = ";
naikByValue(daftarSaham[0], 100);
cout<<daftarSaham[0].harga<<endl;


cout<<"PASS BY REFERENCE"<<endl;
passByReference(daftarSaham[1]);
cout<<"HARGA SEBELUM = ";
cout<<daftarSaham[1].harga<<endl;
cout<<"HARGA SETELAH = ";
naikByReference(daftarSaham[1], 200);
cout<<daftarSaham[1].harga<<endl;



cout<<"PASS BY POINTER"<<endl;
passByPointer(&daftarSaham[2]);
cout<<"HARGA SEBELUM = ";
cout<<daftarSaham[2].harga<<endl;
cout<<"HARGA SETELAH = ";
naikByPointer(&daftarSaham[2], 300);
cout<<daftarSaham[2].harga<<endl;

}