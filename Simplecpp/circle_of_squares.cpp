#include<simplecpp>
main_program{
turtleSim();
int n;
cout<<"Please enter number of squares:"<<endl;
cin>>n;
repeat(n){
repeat(4){
forward(100);
right(90);
}
right(360.0/n);
}
wait(10);
}

