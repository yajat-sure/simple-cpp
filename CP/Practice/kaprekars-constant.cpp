#include<iostream>
using namespace std;
void sortDigits(int digits[],int n){
int min=n-1;
if(n==1) return;
for(int i=0;i<n;i++){
        if(digits[min]>digits[i]){
                min=i;
                }
        }
int a=digits[n-1],b=digits[min];
digits[n-1]=b;
digits[min]=a;
sortDigits(digits,n-1);
}
int kaprekarStep(int num){
int digit[4];
digit[0]=(num/1000);
digit[1]=(num/100) % 10;
digit[2]=(num/10) % 10;
digit[3]=num%10;
sortDigits(digit,4);
return (999*digit[0]+90*digit[1]-90*digit[2]-999*digit[3]);
}
int main(){
int num;
cin>>num;
int ans=0;
while(num!=6174){
        num=kaprekarStep(num);
        ans++;
        }
cout<<ans;
return 0;

}
