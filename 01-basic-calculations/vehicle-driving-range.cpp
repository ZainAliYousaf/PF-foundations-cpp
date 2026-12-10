#include<iostream>
using namespace std;
int main(){
int capacity,milespergallon,miles;
cout<<"enter fuel tank capacity"<<endl;
cin>>capacity;
cout<<"enter miles per gallon"<<endl;
cin>>milespergallon;
miles=capacity*milespergallon;
cout<<"The automobile can be driven for"<<miles<<"miles without refueling"<<endl;
return 0;	
}
