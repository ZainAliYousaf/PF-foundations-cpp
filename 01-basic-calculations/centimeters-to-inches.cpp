#include<iostream>
using namespace std;
int main(){
int length,inch,nearest,yard,feet,inches;
cout<<"Enter the length in centimeters :"<<endl;
cin>>length;
inch=length*(0.393701);
nearest=(int)(inch+0.5);
yard=nearest/36;
feet=(nearest % 36)/12;
inches=(nearest%36)%12;
cout<<"The nearest inch will be :"<<nearest<<endl;
cout<<"\tOR"<<endl;
cout<<yard<<"yard(s)"<<feet<<"feet(s)"<<"and"<<inches<<" inches"<<endl;	
}
