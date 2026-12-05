#include<simplecpp>
using namespace std;
void print(int arr[], int n, long long int &x){
cout<<x++<<") ";
for(int i=0; i<n; i++){
cout<<arr[i]<<" ";
}
cout<<endl;
return;
}
void Permutation(int arr[], bool used[], int use, int n, long long int &x){
        if(use==n){
                print(arr, n, x);
        }
for(int i=1;i<=n;i++){
        if(!used[i]){
                used[i]=true;
                arr[use]=i;
                Permutation(arr, used, use+1, n,x);
                used[i]=false;
                }
        }
        }
main_program{
int n;
cout<<"Number of numbers that you want to permute(<=1000):"<<endl;
cin>>n;
int permutation[1000];
bool used[1000];
long long int x=1;
for(int i=0; i<=n; i++){
used[i]=false;
}
Permutation(permutation,used,0,n,x);
cout<<"Number of permutations="<<x-1;
}
