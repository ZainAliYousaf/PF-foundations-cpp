#include<iostream>
using namespace std;

void roomclean(int rooms){
	const int Width=10;
	const int Length=12;
	int length,width;
	float price=39.0;
	float totalprice=0;
	for(int i=1;i<=rooms;i++){
		cout<<"Enter the width and length of room "<<i<<" :";
		cin>>width>>length;
		if(width<=10 &&length<=12){
			cout<<"The cost to clean room "<<" is $"<<price<<endl;
			totalprice+=price;
		}
		else
		{
			int area=length*width;
			if(area>length){
			cout<<"The cost to clean room "<<" is $"<<(price*=0.25)<<endl;
			totalprice+=price;
		}
		}
	}
	cout<<"The total cost to clean "<<rooms<<" rooms is $"<<totalprice; 
}

int main(){
	int rooms;
	cout<<"Enter the number of rooms you want to clean :";
	cin>>rooms;
	roomclean(rooms);
}
