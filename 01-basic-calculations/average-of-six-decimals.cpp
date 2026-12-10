#include <iostream>
using namespace std;
int main(){
float a,b,c,d,e,f;
cout<<"enter first decimal number"<<endl;
cin>>a;
cout<<"enter second decimal number"<<endl;
cin>>b;
cout<<"enter third decimal number"<<endl;
cin>>c;
cout<<"enter fourth decimal number"<<endl;
cin>>d;
cout<<"enter fifth decimal number"<<endl;
cin>>e;
cout<<"enter sixth decimal number"<<endl;
cin>>f;
float sum;
float avg;
sum=a+b+c+d+e+f;
avg= sum/6;
cout<<"average :"<<avg<<endl;
cout<<"nearest integer :"<<(int)(avg +0.5)<<endl;	
}
