#include <bits/stdc++.h>
using namespace std;
//du an xam
//tycoon????!?!?
double gb = 0.0;
int ram = 0;
int phoneS;
int enter;
int enter2;
int enterExit;
int enterApps;
int enterInApp;
int thanhram = 0;
int downloadAcc;
int installedApps = 0;

//app
string InstalledApp[35];

string appNames[20] = {
    "Facebook", "Instagram", "Tiktok", "X", "Whatsapp", // 1-5
    "Peachy Bank", "Stinkie Stock", "Texas Hold'ball Poker", "Junkie Bank", "Telegram", // 6-10
    "Shopiss", "Idk", "Food Delivers", "Race with cops", "Roblox", // 11-15
    "The Weekend", "Gay Simulator", "Hatsune Miku:Colorful Stage!", "Meta", "Yuri/Yaoi Comics Collection" // 16-20
};

string appCompanies[20] = {
    "Meta", "Meta", "ByteDance", "X Corp", "Meta", // 1-5
    "Natsuki", "WallStreet Bro", "Casino unRoyalist", "Shady LLC", "Telegram FZ-LLC", // 6-10
    "Shopee Parody", "Who Knows", "GrabButWorse", "Pop corn", "Roblox Corp", // 11-15
    "Abel Tesfaye", "Rainbow Studio", "SEGA", "Mark Zukerberg", "random CHinenese" // 16-20
};
double appSizes[20] = {
    2.5, 1.8, 3.2, 0.5, 1.2, // 1-5
    4.4, 0.3, 0.8, 0.2, 1.5, // 6-10
    1.1, 0.4, 2.0, 4.5, 3.8, // 11-15
    5.0, 1.0, 32.2, 1000, 6.9  // 16-20
};

//

int money = 10000;

void setup();
void phone();
void free();
void installing();
void SMAccountsIi();
void SMFeeds();
void SMPost();
int main(){
    setup();
}
void setup(){
    while (true) {
        cout << "hi may hom nay den cua hang t mua dien thoai pk ig \n";
        cout << "m can bao nhieu gb? \n";
        cout << "t ho tro 16,32,64,128,256,512,1024 gb\n";
        cin >> gb;

        if(gb == 16 || gb == 32 || gb == 64 || gb == 128 || gb == 256 || gb == 512 || gb == 1024){
            cout << "ok men\n";
            break;
        }
        else {
            cout << "may khung ha nhap lai di cu \n";
            _sleep(2000);
            system("cls");
        }
    }
    while(true){
    cout << "ok bay h m can dien thoai m co bao nhieu ram? \n";
    cout << "t ho tro 4,6,8,12,16gb ram \n";
    cin >> ram;
    if(ram == 4 || ram == 6 ||ram == 8 || ram == 12 ||ram == 16){
        cout << "ok girl \n";
        thanhram += 1;
        break;
    }
    else{
        cout << "t co ho tro loai "<< ram <<" gb ram deo dau? \n";
        cout << "nhap lai \n";
        _sleep(2000);
        system("cls");
    }


    }
    cout << "ok dien thoai m co "<< gb << " gb va "<< ram << " gb ram con lai de t tu lam k ph viec cua m \n";
    _sleep(2000);
    system("cls");
    for(int i = 0 ; i < 6 ; i++){
    cout << "dang lam";
    _sleep(200);
    system("cls");
    cout << "dang lam.";
    _sleep(200);
    system("cls");
    cout << "dang lam..";
    _sleep(200);
    system("cls");
    cout << "dang lam...";
    _sleep(200);
    system("cls");
    }
    cout << "ok dien thoai xong r xach dit ve nha di \n";
    free();
}

void free(){
    cout << "1. phone \n";
    cout << "2. electric store \n";
    cout << "3. desk \n";
    cin >> enter2;

    switch(enter2){
        case 1:
            phone();
            break;

        case 2:
            //idk

        case 3:
            //idk yet
            break;
    }

}

void phone(){
    while(true){
        system("cls");
        cout << "hi \n";
        cout << "1. setting \n";
        cout << "2. app store \n";
        if(installedApps > 0){
            for(int i = 0; i < installedApps; i++){
                cout << i + 3 << ". " << InstalledApp[i] << endl;
            }
        }
        cin >> enter;
//long if else if esle kkkkkk ph switch case
        if(enter == 1){
                cout << "                       settings \n";
                cout << "gb : " << gb << endl;
                if(thanhram == 1){
                    cout << "ram : " << ram << " (van con 1 thanh trong)" << endl;

                }
                if(thanhram == 2){
                    cout << "ram : " << ram << " (khong con thanh trong)" << endl;
                }

                cout << "company : appel \n";
                cout << "1.leave \n";
                cin >> enterExit;
                if(enterExit == 1){
                    phone();

            }
        }
                break;

        else if(enter == 2){
                system("cls");

                cout << "app store \n";
                cout << "applications : \n";
                cout << endl;
                cout << "topic: social media \n";
                cout << "1.Facebook \n";
                cout << "2.Instagram \n";
                cout << "3.Tiktok \n";
                cout << "4.X \n";
                cout << "5.Whatsapp \n";
                cout << endl;
                cout << "topic: adult \n";
                cout << "6.Peachy Bank (highly recommended) \n";
                cout << "7.stinkie stock \n";
                cout << "8.Texas hold'ball poker \n";
                cout << "9.junkie bank \n";
                cout << "10.Telegram \n";
                cout << endl;
                cout << "topic: shopping \n";
                cout << "11.Shopiss \n";
                cout << "12.idk \n";
                cout << "13.food delivers \n";
                cout << endl;
                cout << "topic: games \n";
                cout << "14.race with cops \n";
                cout << "15.roblock \n";
                cout << "16.The weekend \n";
                cout << "17.gay simulator \n";
                cout << "18.Hatsune Miku:Colorful Stage! \n";
                cout << "19.meta \n";
                cout << "20.yuri/yaoi comics collection \n";
                cout << endl;
                cout << "what do you want to insteallll?,check gb before down load \n";
                cin >> enterApps;
                installing();
                break;



        }

        else if(enter >= 3 && enter < installedApps + 3){
            int openedAppI = enter - 3;
                string openedAppName = InstalledApp[openedAppI];

                system("cls");
                if(openedAppName == "Facebook"){
                    system("cls");
                    cout << "================================= \n";
                    cout << "FACENOTEBOOKNAOok \n";
                    cout << "================================= \n";
                    cout << "1.new feed \n";
                    cout << "2.status \n";
                    cout << "3.account \n";
                    cin >> enterInApp;
                    switch(enterInApp){
                        case 1:
                            SMFeeds();
                            break;
                        case 2:
                            SMPost();
                            break;

                        case 3:
                            SMAccountsIi(ss);
                            break;
                    }


            }

            }

        }



    }



void installing(){
    if (enterApps >= 1 && enterApps <= 20) {
        int index = enterApps - 1;
        system("cls");
        cout << "===========================\n";
        cout << "Ten ung dung : " << appNames[index] << "\n";
        cout << "Cong ty      : " << appCompanies[index] << "\n";
        cout << "Dung luong   : " << appSizes[index] << " GB\n";
        cout << "===========================\n";
        cout << "tai k? \n";
        cout << "1. download \n";
        cout << "2. deo tai \n";
        cin >> downloadAcc;
        if(downloadAcc == 1){
            InstalledApp[installedApps] = appNames[index];
            if(gb < appSizes[index]){
                cout << "khong du dung luong de tai nha thang ngu! \n";
                cout << "di nang cap dung luong hoac tai app khac di! \n";

            }
            else if(gb > appSizes[index]{


            gb -= appSizes[index];
            installedApps++;
            _sleep(3000);
            system("cls");
            cout << "downloaded sucssecfully ! \n";
            _sleep(3000);
            }


        }
        else if(downloadAcc == 2){
            system("cls");
            cout << "ok men \n";

        }
        else{
            cout << "j v m  \n";
                }
}

}



/*SOCIAL MEDIAS FUNCS */

SMFeeds(){
    system("cls");


}
