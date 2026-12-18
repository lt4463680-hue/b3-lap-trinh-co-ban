#include <iostream>
#include <iomanip>
using namespace std;
int main(){
    float a,b;
    cout << "nhap diem a, b";
    cin >> a >> b;
    if(a==0){
        if(b==0){
            cout <<"PTVSN";
        }
        else{
            cout <<"PTVN";
        }
    }
    else{
        float x = -b/a;
        cout <<"PT co nghiem x = "<<x;
    }
}
