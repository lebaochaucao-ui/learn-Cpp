 #include <iostream>
#include <cstdlib>
using namespace std;
//first file in Cpp_learning commit?
//nvm
//today is 13rd August 2026
//bout to remake the day 11 file on my commit about learning C
//sorry for bad English im lazy to introduce this program
string username;
string password;
string passwordCheck;
string passwordChange;
string pplWhoGetMoney;
string assword;
bool IsSigned = 0;
int enter;
int enter2;
int IncorrectCount = 0;
long long int balance = 0;
long long int moneyDp;
long long int moneySend;
void choose();
void Signing();
void serving();




void serving(){
    cout << "welcome to peachy peachy bank app how are you doing " << username << "? \n";
    cout << "-----------------" << username << "'s peach------------------ \n";
    cout << "balance: $" << balance << "\n";
    cout << "1.deposit moneeye \n";
    cout << "2.send moneauaju \n";
    cout << "3.cahnge passweod \n";
    cout << "4.delete account \n";
    cout << "5.log out \n";
    cout << "what the hell do you want me to serve? \n";
    cin >> enter2;
    switch(enter2){
        case 1:
            cout << "your bank account is $" << balance << " now \n";
            cout << "how much do you want to send????!!?!!? \n";
            cin >> moneyDp;
            balance += moneyDp;
            system("cls");
            cout << "you depostided $" << moneyDp << " and now you have $" << balance << "\n";
            serving();
            break;

        case 2:
            cout << "type how much money do u want to send peach \n";
            cin >> moneySend;
            cout << "who do you want to send $" << moneySend << "? \n";
            cin.ignore();
            getline(cin, pplWhoGetMoney);
            //plot twist
            if(pplWhoGetMoney == "Elon Musk"){
                system("cls");
                cout << "??? \n";
                cout << "Elon Musk throw bread to you gng \n";
                cout << "fountain throw coins at you btw \n";
                cout << "send me all that money instead \n";
                balance -= 1000000000000;
                cout << "//Elon Musk stole all your money// \n";
                cout << "1 hidden message type I'm gay to reveal \n ";

                getline(cin, assword);
                if(assword == "I'm gay"){
                    cout << "Elon Mushroom :thanks I officially have $2000000000000 right now \n";
                }
                else{
                    cout << "Elon Mushroom :thanks ,I officially have $2000000000000 right now \n";
                }

                cout << "Breaking news: Elon Musk have succsecfully x2 his bank account! \n";
                cout << "I'm nothing like yall B) ;o; ;o; ;o; \n";
                serving();
                break;

            }
            else if(pplWhoGetMoney == "Donald Trump"){
                system("cls");
                cout << "?? \n";
                cout << "oh okay so u want to send all that money to him huh? \n";
                cout << "okay fine peach bank can send money to everyone ;o; \n";
                cout << "1 hidden message type I'm a femboy to reveal: \n";

                getline(cin, assword);
                system("cls");
                if(assword == "I'm a femboy"){
                    cout << "Truck :This is the greatest trade deal in the history of trade deals! \n";
                    cout << "I'll put a 200% TARIFF on this trade!!!!!! \n";
                    balance = balance - (moneySend * 3);
                }
                else{
                    cout << "Truck :This is the greatest trade deal in the history of trade deals! \n";
                    cout << "I'll put a 200% TARIFF on this trade!!!!!! \n";
                    balance = balance - (moneySend * 3);
                }
                cout << "check your balance rq :D \n";
                _sleep(5000);
                system("cls");
                serving();
                break;

            }

            else if(pplWhoGetMoney == "Benjamin Netanyahu"){
                system("cls");
                cout << "SON ^0^ ;0; I'M CRYING \n";
                cout << "did u not know that i DID not support Israel and support Palestine instead ? <_< \n";
                cout << "but anyway I'll still send it to him  <-< \n";
                cout << "oh no your IP is 67676767676767676769 i accidently sent it to the big yahu \n";
                for(int i = 10 ; i > 0 ; i--){
                    cout << "bomb in " << i <<  "\n";
                    _sleep(1000);
                    if(i == 1){
                        system("cls");
                        for (int i = 0 ;i < 10000 ;i++ ){
                            cout << "AHAHAHAHAHGRHAHAHAHAHGAHAGAAGAH";
                        }
                password = "";
                passwordChange = "";
                passwordCheck = "";
                username = "";
                balance = 0;
                cout << "account deleted \n";
                IsSigned = 0;
                _sleep(3000);
                system("cls");
                choose();

                    }
                }




            }
            else if(pplWhoGetMoney == "PeachyMusume"){
                system("cls");
                cout << "wait.. \n";
                cout << "owwwwwwwwwwww TYSM sybau i'll tell the admin to ban ur account \n";
                balance += 500000;
                cout << "get out \n";
                _sleep(2000);
                system("cls");
                serving();
            }
            else if(pplWhoGetMoney == "myself"){
                cout << "FYM yourself ???? \n";
                cout << "fuh no never! ;0; \n";
                balance -= 50000;
                _sleep(2000);
                system("cls");
                serving();

            }
            else{
                cout << "loading............. \n";
                _sleep(5000);
                system("cls");
                cout << "you sent $" << moneySend << " to " << pplWhoGetMoney << " now get out !!! \n";
                serving();
                break;
            }

        case 3:
            cout << "type ur password \n";
            cin.ignore();
            getline(cin, passwordCheck);
            if(passwordCheck != password){
                cout << "no \n";
                password = "";
                passwordChange = "";
                passwordCheck = "";
                username = "";
                balance = 0;
                cout << "account deleted \n";
                IsSigned = 0;
                _sleep(3000);
                system("cls");
                choose();

            }
            else{
                cout << "type new password \n";
                getline(cin, passwordChange);
                if(passwordChange == password){
                    cout << "no \n";
                    password = "";
                    passwordChange = "";
                    passwordCheck = "";
                    username = "";
                    balance = 0;
                    cout << "account deleted \n";
                    IsSigned = 0;
                    _sleep(3000);
                    system("cls");
                    choose();
                }
                else{
                    password = passwordChange;
                    system("cls");
                    cout << "changed succsecfully \n";
                    serving();
                }
            }

            system("cls");
            serving();
            break;

        case 4:
            system("cls");
            cout << "loading...\n";
            _sleep(2000);
                password = "";
                passwordChange = "";
                passwordCheck = "";
                username = "";
                balance = 0;
                cout << "account deleted \n";
                _sleep(3000);
                system("cls");
                choose();
                break;


        case 5:
            system("cls");
            cout << "get out \n";
            choose();
            break;


        default:
            system("cls");
            cout << "sybau \n";
            serving();
    }


}
void Signing(){
    switch(enter){
        case 1:
            if(IsSigned == 0){
                system("cls");
                cout << "who tf are you??? \n";
                cout << "sign up first boii \n";
                choose();
                break;
            }
            else{
                cout << "hello booii " << username << " is that your account? \n";
                cout << "type your password! \n";
                cin >> passwordCheck;
                if(passwordCheck != password){
                    cout <<"no getour \n";
                    password = "";
                    username = "";
                    passwordCheck = "";
                    passwordChange = "";
                    IsSigned = 0;
                    balance = 0;
                    choose();
                    break;

                }
                else{
                    system("cls");
                    cout << "welcome boii ! \n";
                    serving();
                    break;
                }
            }

        case 2:
            if(IsSigned == 0){
                system("cls");
                cout << "hey ur new? \n";
                cout << "first enter your user name peach \n";
                cin.ignore();
                getline(cin, username);
                cout << "ur user name is " << username << " now peach! \n";
                cout << "enter your password for " << username << " bank account ig \n";
                cin >> password;
                system("cls");
                cout << "I'm not sure if you remember your password yet let's type it again peach \n";
                cin >> passwordCheck;
                if(passwordCheck != password){
                    cout << "no get our \n";
                    cout << "account deleted \n";
                    IsSigned = 0;
                    username = "noone";
                    password = "noone";
                    IsSigned = 0;
                    choose();
                }
                else{
                    system("cls");
                    cout << "account created now you can sign in peach \n";
                    IsSigned = 1;
                    choose();
                    break;
                }
            }
            else{
                system("cls");
                cout << "wdym you already have an acount go sign in gng \n";
                choose();

            }

            default:
                system("cls");
                cout << "sybau \n";
                choose();
    }
}
void choose(){
    cout << "hi boi \n";
    cout << "join our cool-muse-look-cute-psycho-deadass bank plz \n";
    cout << "1.Sign in \n";
    cout << "2.Sign up \n";
    cin >> enter;
    Signing();


}


int main(){
    choose();
}
