#include <bits/stdc++.h>
//practice 1d array but i'm lazy
using namespace std;

int main(){
    int so[10];
    int tong;
    cout << "nhap 10 so nguyen : \n";
    for(int i = 1 ; i <= 10; i++){

        cin >> so[i];

    }
    for(int i = 1 ; i <= 10 ;i++){
        tong += so[i];

    }
    cout << "tong cua 10 chu so ban da nhap la "<< tong << endl;
    _sleep(2000);

    system("cls");

    int so2[10];
    int hieu;
    cout << "nhap 10 so nguyen : \n";
    for(int i = 1 ; i <= 10; i++){

        cin >> so[i];

    }
    for(int i = 1 ; i <= 10 ;i++){
        tong -= so[i];

    }
    cout << "hieu cua 10 chu so ban da nhap la "<< tong << endl;
    _sleep(2000);
    system("cls");

    string nameig[9];


//    for(int i = 0; i <= 10 ; i++){
//        cout << i << "th name? \n";
//        cout << "if done type 36 \n";
//
//        cin >> nameig[i];
//        if(i == 36){
//            for(int j = 0 ; j <= i ; i++ ){
//
//            cout << " so your name is " << nameig[j] << " ";
//            }
//        }
//
//    }
}
