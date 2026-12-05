#include<simplecpp>
main_program{
int a[100],b[100],n;
cin>>n;
for(int i=0;i<n;i++){
        cin>>a[i] ;
        b[i]=1;
        }
for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
        if(j>i && a[j]>a[j-1]){b[i]++;}
        else if(j>i && a[j]<=a[j-1]){break;}
        }
        }
int ans;
for(int i=0; i<n; i++){
        if(i==0){ans=b[i];}
        else if(b[i]>ans){ans=b[i];}
        }
cout<<ans;
}
