#include <iostream>
using namespace std;

void tukarptp(int **pa_lokal, int **pb_lokal){
    int *temp = *pa_lokal;
    *pa_lokal = *pb_lokal;
    *pb_lokal = temp;

}

int main(){
    //Nilai awal
    int a= 10;
    int b= 20;

    //Pointer Biasa
    int *pa = &a;
    int *pb = &b;

    //Pointer To Pointer
    int **ppa = &pa;
    int **ppb = &pb;

    cout<<&a<<endl;
    cout<<&b<<endl;

    //Nilai awal
    cout<<"Nilai dari a = "<<a<<endl;
    cout<<"Nilai dari b = "<<b<<endl;

    cout<<"Sebelum"<<endl;
    cout<<"Nilai dari pa = "<<pa<<endl;
    cout<<"Nilai dari pb = "<<pb<<endl;

    tukarptp(&pa, &pb);
    cout<<"Sesudah"<<endl;
    cout<<"Nilai dari pa = "<<pa<<endl;
    cout<<"Nilai dari pb = "<<pb<<endl;
    cout<<"Nilai dari *pa = "<<*pa<<endl;
    cout<<"Nilai dari *pb = "<<*pb<<endl;

        //Nilai setelah
    cout<<"\nNilai dari a = "<<a<<endl;
    cout<<"Nilai dari b = "<<b<<endl;


    
}