#include<simplecpp>
main_program{
turtleSim();
int n;
cout<<"Enter no. of sides"<<endl;
cin>>n;
repeat(n){
forward(100);
left(360.0/n);
}
wait(5);
}
