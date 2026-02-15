#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;

int main()
{
	int number,guess;
	
	srand(time(0));
	number=rand()%100+1;
	
	cout<<"number guessing game"<<endl;
	
	do{
		cout<<"enter your guess(1-100):";
		cin>>guess;
		
		if(guess>number)
		{
			cout<<"too high!try again.\n";
			
		}
		
		else
		if(guess<number)
		{
			cout<<"too low!try again.\n";
			
		}
		else
		{
			cout<<"correct! you guessed the number.\n";
			
		}
		}
		while(guess!=number);
		
		return 0;
	}

