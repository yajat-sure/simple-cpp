#include<simplecpp>
main_program{
turtleSim();
int numpolygon;
cout<<"Number of Polygons:"<<endl;
cin>>numpolygon;
int i=1;
repeat(numpolygon){
	int n;
	cout<<"Number of Sides of Polygon "<<i<<":"<<endl;
	cin>>n;
	repeat(n){
	forward(10);
	left(360.0/n);
	}
	penUp();
	forward(20);
	penDown();
	i++;

}
wait(10);
}
