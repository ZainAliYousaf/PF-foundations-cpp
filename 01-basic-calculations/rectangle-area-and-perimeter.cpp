#include<iostream>
using namespace std;
int main(){
float length,area,width,perimeter;
cout<<"Enter the length of rectangle :"<<endl;
cin>>length;
cout<<"Enter the width of rectangle :"<<endl;
cin>>width;
area=length*width;
perimeter=2*(length+width);
cout<<"The area of rectangle is : "<<area<<endl;
cout<<"The perimeter of rectangle is : "<<perimeter<<endl;	
}
