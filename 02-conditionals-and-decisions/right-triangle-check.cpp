#include<iostream>
using namespace std;
int main(){
float side1,side2,side3;
cout<<"enter the length of side 1"<<endl;
cin>>side1;
cout<<"enter the length of side 2"<<endl;
cin>>side2;
cout<<"enter the length of side 3"<<endl;
cin>>side3;
if((side1*side1)==(side2*side2)+(side3*side3)){
	cout<<"This is a right triangle"<<endl;
}else{
	cout<<"This is not a right triangle"<<endl;
}	
}
