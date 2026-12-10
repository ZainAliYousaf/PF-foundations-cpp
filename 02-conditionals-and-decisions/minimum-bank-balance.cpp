#include<iostream>
using namespace std;
int main(){

for(int i=1;i<=5;i++){
int a;
char b,s,c;
b=c||s;
float current,charges,interest;
float min=1000;
interest=(4/100)*current;
cout<<"Enter account number"<<i<<endl;
cin>>a;
cout<<"Enter account type"<<endl;
cin>>b;
cout<<"The minimum balnce you should maintain is "<<min<<endl;
cout<<"Enter your current balance"<<endl;
cin>>current;
charges=current-25;
if(b==c &&current<min ){
cout<<"you have service charges of 4% and your final balance is "<<charges<<endl;
}else{
	cout<<"you got interest of 3% and your final balance is "<<interest<<endl;
}
}
}

