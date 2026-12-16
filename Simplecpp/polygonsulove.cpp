#include<simplecpp>
main_program{
turtleSim();
int numberofpolygons;
cout<<"No. of polygons:"<<endl;
cin>>numberofpolygons;
repeat(numberofpolygons){
int numberofsides;
cout << "No. of sides:"<<endl;
cin>>numberofsides;
repeat(numberofsides){
forward(20);
left(360.0/numberofsides);
}

}
wait(10);
}
