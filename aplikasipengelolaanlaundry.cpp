#include <iostream>
#include<string>
using namespace std;

int main(){
    string nama[10];
    int berat[10];
    int totalharga[10];
    int jumlah;
    int hargaperkg = 10000;

    cout<<"==Aplikasi pengelolaan Laundry=="<< endl;
    cout<<"Masukan Jumlah Pelanggan:";
    cin>>jumlah;

    for(int i = 0; i < jumlah; i++){ 
        cout<<"\npelangaan ke-"<< i  + 1 <<endl;
        cout<<"Nama     :";
        cin>>nama[i];
        cout<<"Berat laundry:";
        cin>>berat[i];

        if (berat[i] > 0){
            totalharga[i]=berat[i] * hargaperkg;
        }else{
            totalharga[i] = 0;
       } 
    }
    cout<<"\n ==Daftar Laundry=="<<endl;
    cout<<"nama\tberat\ttotal harga"<<endl;

    for(int i =0; i < jumlah; i++){
        cout<<nama[i]<<"\t";
        cout<<berat[i]<<"kg\trp";
        cout<<totalharga[i]<<endl;
    }
    cout<<"\nTerimakasih"<<endl;
    return 0;
}