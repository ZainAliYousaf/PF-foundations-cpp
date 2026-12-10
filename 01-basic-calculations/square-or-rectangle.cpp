#include<iostream>
using namespace std;
int main(){
float length,width;
cout<<"enter the length of rectangle"<<endl;
cin>>length;
cout<<"enter the width of rectangle"<<endl;	
cin>>width;
if (length==width)
{
	cout<<"it is a square"<<endl;
}else {
	cout<<"it is a rectangle"<<endl;
}
return 0;
}
