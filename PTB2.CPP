//ax^2 + bx + c = 0
//neu a = 0 => PT bac 1
#include<iostream>
#include<iomanip>
#include<cmath>
using namespace std;
int main(){
    float a,b,c,D,x1,x2;
    cout<<"nhap a b c:";
    cin>>a>>b>>c;
    if(a==0){
        cout<<"PT bac 1";
    }
    else{
        cout<<"PT bac 2";
        D = b*b - 4*a*c;
        if(D<0){
        cout<<"PTVN";
    }
        else if(D==0){
        x1 = -b/(2*a);
        cout<<"PT co nghiem kep x1 = x2 = "<<x1;
    }
        else{
        x1 = (-b + sqrt(D))/(2*a);
        x2 = (-b - sqrt(D))/(2*a);
        cout<<"PT co 2 nghiem phan biet: "<<endl;
        cout<<"x1 = "<<x1<<endl;
        cout<<"x2 = "<<x2<<endl;
    }
}
    
}