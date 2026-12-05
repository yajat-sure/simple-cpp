#include<simplecpp>
main_program{
turtleSim();
int num_sides;
cout<<"Enter no. of sides of pattern:"<<endl;
cin>>num_sides;
repeat(num_sides){
	repeat(5){
penUp();
forward(5);
penDown();
forward(5);
}
	repeat(num_sides){
forward(50);
left(360.0/num_sides);
}
	left(360.0/num_sides);
	}
wait(10);
}
