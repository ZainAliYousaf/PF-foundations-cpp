#include<iostream>
using namespace std;
void abs(int x){
	if(x>0)
	{
		cout<<x<<endl;
	}else
	{
	cout<<-(x)<<endl;
    }
}
void floor(int x){
	cout<<x<<endl;
}
void ceil(float y){
	cout<<int(y+1)<<endl;
}
char islower(char x){
	if(x>='a'&&x<='z')
	{
		cout<<x<<" is a lowercase letter"<<endl;
	}else
	{
		cout<<x<<" is not a lowercase letter"<<endl;
	}
}
char isupper(char x){
	if(x>='A' &&x<='Z')
	{
		cout<<x<<" is an uppercase letter"<<endl;
	}else
	{
		cout<<x<<" is not an uppercase letter"<<endl;
	}
}
char tolower(char x){
	if(x>='a' &&x<='z')
	{
		cout<<x<<endl;
	}else
	{
		cout<<static_cast<char>(x+('a'-'A'))<<endl;
	}
}
char toupper(char x){
	if(x>='A' &&x<='Z')
	{
		cout<<x<<endl;
	}else
	{
		cout<<static_cast<char>(x+('A'-'a'));
	}
	
}
int main(){
abs(-54678);
floor(4.8);
ceil(7.2);
char x='L';
islower(x);
isupper(x);
tolower(x);
toupper(x);
}
