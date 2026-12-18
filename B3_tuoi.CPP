#include <iostream>
#include <iomanip>
using namespace std;
int main(){
    float diem;
    cout << "nhap diem";
    cin >> diem;
    if(diem >= 8){
        cout << "Xep loai gioi";
}
    else if(diem >= 6.5 && diem < 8){
        cout << "Xep loai kha";
}
    else if(diem >= 5 && diem < 6.5){
        cout << "Xep loai trung binh";
}
}