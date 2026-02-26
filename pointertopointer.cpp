#include <iostream>
using namespace std;

int main()
{
    int a = 10;
    int *pointer = &a;
    int **pointertopointer = &pointer;

    // pointer biasa
    cout <<"Nilai dari pointer = "<<pointer<<endl;
    cout <<"Nilai dari *pointer = "<<*pointer<<endl;

    //pointer to pointer
    cout<<"\nNilai dari pointertopointer = "<<pointertopointer<<endl;
    cout<<"Nilai dari *pointertopointer = "<<*pointertopointer<<endl;
    cout<<"Nilai dari **pointertopointer = "<<**pointertopointer<<endl;
}