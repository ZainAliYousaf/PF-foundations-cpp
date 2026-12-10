#include<iostream>
using namespace std;
int main(){
float quantityprice,finalcost,discount;
cout<<"enter the price of purchased quantity :"<<endl;
cin>>quantityprice;
discount=quantityprice/10;
finalcost=quantityprice-discount;
if (quantityprice>=1000){
	cout<<"The final price after discount is :"<<finalcost<<endl;
}else{
	cout<<"The final price is :"<<quantityprice<<endl;
}




return 0;
}
