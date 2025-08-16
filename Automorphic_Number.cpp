#include<iostream>
using namespace std;

int main(){
	int n;
	cout<<"Enter number : ";
	cin>>n;
	
	int sq= n*n;
	
	if(sq % 100==n){
		cout<<"It's an Automorphic Number.";
	}
	else{
		cout<<"It's not an Automorphic Number.";
	}
}
