#include<iostream>
using namespace std;
int swap(int &num,int &num2)
{
    num=10;
	num=15;
}
int main()
{
	int x=15;int y=10;
	swap(x,y);
	cout<<"x="<<x<<endl;
	cout<<"y="<<y<<endl;
}
