#include<iostream>
using namespace std;
void decode(char* message){
        int j=0;
        while(*message != '\0'){
                if(*message==*(message+1)){
                        for(int i=0;*(message+i)!=0;i++){
                                *(message+i)=*(message+i+1);       
                                }
                        }
                else{
                j++;
                message++;
                }
                }
        message-=j;
        while(*message != '\0'){
                *message=('A'+'Z'-*message);
                message++;
                }
        
        }
int main(){
char message[1000];
cin>>message;

decode(message);
return 0;
}
