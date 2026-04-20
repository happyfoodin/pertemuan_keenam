#include <iostream>
using namespace std;

void sapa(string nama){
    cout << "Halo, apa kabar " << nama << " selamat belajar c++" << endl;
}

int main(){
    system("cls");
    string namapengguna = "Kambing";
    sapa(namapengguna);
    return 0;
}