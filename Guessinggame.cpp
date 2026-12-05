#include<simplecpp>
main_program{
bool a=false;
int n=67;
cout<<"Welcome to the Guessing Game, An integer between 0 and 100 is chosen one:"<<endl;
int numGuess=0;
int i=1;
while(numGuess<=4){
	if(a==false){
	cout<<"Enter your Guess "<<i<<":"<<endl;
	int m;
	cin>>m;
	if(m==n){
	a=true;
	cout<<"Congrats You win";
	numGuess+=6;
	}	
	else{
	numGuess++;
	i++;
	cout<<"WRONG GUESS"<<endl;
	}}
}
if(numGuess==5){
cout<<"YOU LOSE";
}
}
