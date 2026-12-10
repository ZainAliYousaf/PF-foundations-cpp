#include<iostream>
using namespace std;
void menuprint(){
cout<<"press 1 for addition "<<endl;
cout<<"press 2 for subtraction "<<endl;
cout<<"press 3 for multiplication "<<endl;
cout<<"press 4 for division "<<endl;
}
double addition(double num1,double num2){
	cout<<"The answer is :"<<num1+num2<<endl;
}
double subtraction(double num1,double num2){
	cout<<"The answer is :"<<num1-num2<<endl;
}
double multiplication(double num1,double num2){
	cout<<"The answer is :"<<num1*num2<<endl;
}
double division(double num1,double num2){
	cout<<"The answer is :"<<num1/num2<<endl;
	
}
int main(){
start :
double num1,num2;
cout<<"Enter first number :"<<endl;
cin>>num1;
cout<<"Enter second number :"<<endl;
cin>>num2;
int choice;
menuprint();
cin>>choice;
switch(choice){
case 1:{
	addition(num1,num2);
	break;
}
case 2:{
	subtraction(num1,num2);
	break;
}
case 3:{
	multiplication(num1,num2);
	break;
}
case 4:{
	division(num1,num2);
	break;
}
system("pause");
system("cls");
goto start;	
}	
}









