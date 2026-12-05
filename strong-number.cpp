#include<simplecpp>
main_program{
int check=0,main,digit=1,tens=10;
cin>>main;
while(main>=tens){
digit++;
tens*=10;
}
for(int i=0;i<digit;i++){
        int a,b=1,fac=1;
        repeat(i){b*=10;}
        a=main/b;
        a=a%10;
        for(int j=1;j<=a;j++){fac*=j;}
        check+=fac;
        }
if(check==main){cout<<"true";}
else{cout<<"false";}
}
