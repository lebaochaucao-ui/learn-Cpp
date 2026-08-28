////#include <bits/stdc++.h>
//
//using namespace std;
//
//void a(float a, float b, float c){
//    cout << a + b + c;
//
//}
//int main(){
//    int n = 100;
//    int m = 50;
//    int l = 36;
//    a(n, m, l);
//
//}


#include <bits/stdc++.h>

using namespace std;

void a(int &x){
    x += 100;
}

int main(){
    int n = 36;
    cout << n << endl;
    a(n);

    cout << n << endl;
    return 0;
}

//PassByValueLearning hom nay hoc tham tri, tham chieu
//tham chieu la co dau & truoc gia tri dau vao cua ham
//tham tri la d co
//tham chieu se thay doi so goc
//tham tri thi d
