#include <iostream>
int main() {
using namespace std;
string makanan[3]={"Soto","Rawon","Rendang"};
string minuman[3]={"Esteh","Mineral","Es jeruk"};
string ulang;
int Paket[3]={1,2,3};
int harga[3]={20000,15000,25000};
int porsi;
int i;
int pilih;
int total_harga;
int uang;
int sisa;

    do {
   cout << "WELCOME" << endl;
    for(i=0;i<3;i++)
    {
        cout << "#Paket";
        cout << Paket[i] << endl;
        cout << "Makanan" << endl;
        cout << makanan[i] << endl;
        cout << "Minum" << endl;
        cout << minuman[i] << endl;
        cout << "Harga" << endl;
        cout << harga[i] << endl;
        cout << endl;
        
    }
    cout << endl;
    cout << "Masukkan pilihan anda" <<endl;
    cin >> pilih;
    if(pilih==1)
        {
            cout<<"Mau berapa banyak?"<<endl;
            cin >> porsi;
            cout<<"Totalnya"<<endl;
            total_harga=porsi*harga[0];
            cout<<total_harga << endl;
            
        }
    else if(pilih==2)
    {
        cout<<"Mau berapa banyak?"<<endl;
            cin >> porsi;
            cout<<"Totalnya"<<endl;
            total_harga=porsi*harga[1];
            cout<<total_harga << endl;
    }
    else if(pilih==3)
    {
        
      cout<<"Mau berapa banyak?"<<endl;
            cin >> porsi;
            cout<<"Totalnya"<<endl;
            total_harga=porsi*harga[2];
            cout<<total_harga <<endl;
    }
        else{
            cout<<"Tidak valid"<<endl;
        }
    cout << "Uang anda" << endl;
    cin >> uang;
    cout << "Sisa uang anda" << endl;
    sisa=uang-total_harga;
    cout << sisa << endl;
    cout << "Apakah ingin mengulangi lagi?" << endl;
    cout << "JAWAB YA" << endl;
    cin >> ulang;
    

        
    }
        while (ulang=="YA" || ulang=="ya");
    return 0;
}
