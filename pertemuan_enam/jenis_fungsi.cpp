#include <iostream>
using namespace std;

// fungsi tanpa nilai balik
void pesan(){
    cout << "====== WELCOME GENIE O FOUR ======" << endl;
}

// fungsi dengan nilai balikan
int tambah(int a, int b) {
    return a + b;
}

int kali(int a, int b) {
    return a * b;
}

//f ungsi overload
int kali(int a, int b, int c) {
    return a * b * c;
}

float kali(float a, float b) {
    return a * b;
}

// fungsi rekursif
//5! = 5 x 4 x 3 x 2 x 1
long faktorial (int x) {
    if (x == 0 || x == 1){
        return 1;
    }else {
        return x * faktorial(x - 1);
    }
}

int main(){
    system("cls");
    int x = 7, y = 3, z = 2;

    //fungsi void
    pesan();

    //fungsi dengan nilai balikan 
    int hasiltambah = tambah (x,y);
    cout << "Hasil tambah = " << hasiltambah << endl;
    cout <<tambah(x,y) << endl;                                 //tes doang kalau gak makek hasil tambah'

    //fungsi overload
    int hasilkali = kali (x,y);
    cout << "Hasil kali (int 2) = " << hasilkali << endl;

    int hasilkali3 = kali(x,y,z);
    cout << "Hasil kali (int 3) = " << hasilkali3 << endl;

    float hasilkalifloat = kali(2.6f , 3.8f);
    cout << "Hasil kali Pecahan = " << hasilkalifloat << endl;

    //fungsi rekursif
    cout << "Faktorial x = " << faktorial(x) << endl;

}