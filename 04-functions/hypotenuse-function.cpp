#include<iostream>
#include<math.h>
using namespace std;
double hypotenuse(double num1,double num2){
	double ans=(num1*num1)+(num2*num2);
	cout<<"The length of hypotenuse is :"<<sqrt(ans);
}
int main(){
	double side1,side2;
	cout<<"Enter the length of side 1 :"<<endl;
	cin>>side1;
	cout<<"Enter the length of side 2 :"<<endl;
	cin>>side2;
	hypotenuse(side1,side2);
}
