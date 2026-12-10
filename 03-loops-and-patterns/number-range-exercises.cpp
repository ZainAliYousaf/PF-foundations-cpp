#include<iostream>
using namespace std;
int main(){
int num1,num2;
cout<<"Enter the first number :"<<endl;
cin>>num1;
cout<<"Enter the second number :"<<endl;
cin>>num2;
if(num1>num2){
	cout<<"invalid number entered!!"<<endl;
}else{
cout<<"The odd number between "<<num1<<" and "<<num2<<" are :\n";}
if(num1<num2){
for(int i=num1;i<=num2;i++){
if(i%2!=0)	
cout<<i<<",";
	
}	
}
cout<<endl;
int sumeven=0;
for(int i=num1;i<num2;i++){
if(i%2==0){
sumeven=sumeven+i;
}	
}
cout<<"The sum of even numbers between "<<num1<<" and "<<num2<<" is :\n"<<sumeven<<endl;

cout<<"The numbers between 1 and 10 are :\n";
int a=1;
while(a<=10){
cout<<a++<<",";	
}
cout<<endl;
cout<<"And their squares are :\n";
for(int b=1;b<=10;b++){
cout<<b*b<<",";	
}
cout<<endl;
cout<<"The sum of squares of odd numbers between "<<num1<<" and "<<num2<<" is :\n";

int sumoddsquare=0;
for(int j=num1;j<=num2;j++){
if(j%2!=0){	
sumoddsquare=sumoddsquare+j*j;
}	
}
cout<<sumoddsquare<<endl;

cout<<"Uppercase letters are :\n";
for(char c='A';c<='Z';c++){
	cout<<c<<"|";
}
cout<<endl;

}

