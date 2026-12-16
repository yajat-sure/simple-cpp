#include<simplecpp>
main_program{
turtleSim();
float a;
float b;
cout<<"Please enter number of big stokes and no. of circles in order:"<<endl;
cin>>a>> b;
float x;
x=200.0/(3*b+2);
float y;
y=x/2;
float z;
z=y+100;
float c;
c=b+1;
repeat(a){
	repeat(c){
	forward(x);
	penUp();
	forward(y);
	penDown();
}
right(180);
penUp();
forward(z);
right(180);
right(180.0/a);
penDown();
	repeat(c){
	forward(y);
	penUp();
	forward(x);
	penDown();
}
right(180);
penUp();
forward(z);
penDown();
right(180);
right(180.0/a);
}
wait(10);
}
