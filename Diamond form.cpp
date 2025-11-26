#include<iostream>
using namespace std;
int main()
{
	int space=-1;
	for(int i=7; i>=1; i--)
	{
		for(int j=1; j<=i; j++)
		cout<<j;
		
		for(int j=1; j<=space; j++)
		cout<<" ";
		
		for(int j=i; j>=1; j--)
		if(j!=7)
		cout<<j;
		
		cout<<endl;
		space+=2;
	}
	
	 space-=4;
	for(int i=2; i<=7; i++)
	{
		for(int j=1; j<=i; j++)
		cout<<j;
		
		for(int j=1; j<=space; j++)
		cout<<" ";
		
		for(int j=i; j>=1; j--)
		if(j!=7)
		cout<<j;
		
		cout<<endl;
		space-=2;
	}
}

