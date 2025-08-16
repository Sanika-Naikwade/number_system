#include<iostream>
#include<cmath>
using namespace std;

int main(){
	int n;
	cout<<"Enter number : ";
	cin>>n;
	
	if(n%7==0 || n%10==7){
		cout<<"It's an Buzz Number.";
	}
	else{
		cout<<"It's not an Buzz Number.";
	}
}
