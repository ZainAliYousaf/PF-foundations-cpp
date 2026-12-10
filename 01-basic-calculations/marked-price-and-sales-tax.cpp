#include<iostream>
using namespace std;
int main(){
float orgprice,markuppercentage,salestax;	
cout<<"enter the original price of the item :"<<endl;
cin>>orgprice;
cout<<"The percentage of marked-up price is :"<<endl;
cin>>markuppercentage;
cout<<"The sales tax rate is :"<<endl;
cin>>salestax;
double originalprice,markedpercentage,selling,saletax,finalprice;
originalprice=orgprice;
markedpercentage=originalprice*(markuppercentage/100);
selling=originalprice+markedpercentage;
saletax=selling*(salestax/100);
finalprice=selling+saletax;
cout<<"The original price of the item is :"<<orgprice<<endl;
cout<<"The percentage of mark-up is :"<<markuppercentage<<endl;
cout<<"The selling price of the item is :"<<selling<<endl;
cout<<"The sales tax rate is :"<<salestax<<endl;
cout<<"The sales tax is :"<<saletax<<endl;
cout<<"The final price of the item is :"<<finalprice<<endl;
return 0;
}
