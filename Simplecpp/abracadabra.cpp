#include<simplecpp>
main_program{
char ch;
bool a1=false,b2=false,r3=false,a4=false,c5=false,a6=false,d7=false,a8=false,b9=false,r10=false,a11=false;
int i=0;
while(!a11 && i<100){
i++;
cin>>ch;
if(!a1){if(ch=='a')a1=true;}
else if(!b2){if(ch=='b'){b2=true;}else{a1=false;}}
else if(!r3){if(ch=='r'){r3=true;}else{a1=false;b2=false;}}
else if(!a4){if(ch=='a'){a4=true;}else{a1=false;b2=false;r3=false;}}
else if(!c5){if(ch=='c'){c5=true;}else{a1=false;b2=false;r3=false;a4=false;}}
else if(!a6){if(ch=='a'){a6=true;}else{a1=false;b2=false;r3=false;a4=false;c5=false;}}
else if(!d7){if(ch=='d'){d7=true;}else{a1=false;b2=false;r3=false;a4=false;c5=false;a6=false;}}
else if(!a8){if(ch=='a'){a8=true;}else{a1=false;b2=false;r3=false;a4=false;c5=false;a6=false;d7=false;}}
else if(!b9){if(ch=='b'){b9=true;}else{a1=false;b2=false;r3=false;a4=false;c5=false;a6=false;d7=false;a8=false;}}
else if(!r10){if(ch=='r'){r10=true;}else{a1=false;b2=false;r3=false;a4=false;c5=false;a6=false;d7=false;a8=false;b9=false;}}
else if(!a11){if(ch=='a'){a11=true;}else{a1=false;b2=false;r3=false;a4=false;c5=false;a6=false;d7=false;a8=false;b9=false;r10=false;}}

}
if(a11){cout<<"Pattern found at position "<<i;}
else{cout<<"Pattern not found";}
}
