#include<iostream>
#include<vector>
using namespace std;

void done(vector<int>& disfrom0,vector<int>& justbef,vector<vector<int>>& edges,vector<int>& degree,int& curr){
    for(int i=0;i<degree[curr];i++){
        if(disfrom0[edges[curr][i]] != -1) continue;
        disfrom0[edges[curr][i]]=disfrom0[curr]+1;
        justbef[edges[curr][i]]=curr;
        done(disfrom0,justbef,edges,degree,edges[curr][i]);
        }
    
    }

void subtree0(vector<vector<int>>& edges,vector<int>& degree,vector<int>& justbef,int& curr,vector<int>& subtre0){
    for(int i=0;i<degree[curr];i++){
        if(edges[curr][i] == justbef[curr]) continue;
        subtre0[edges[curr][i]]=1;
        subtree0(edges,degree,justbef,edges[curr][i],subtre0);
        }

    }


int main(){
    int numtest;
    cin>>numtest;
    vector<int> ans(numtest);



    for(int i=0;i<numtest;i++){
        int vertices,ops;
        cin>>vertices>>ops;
        vector<vector<int>> edges(vertices);
        vector<int> degree(vertices);
        for(int j=0;j<vertices;j++){
            degree[j]=0;
            }

        for(int j=1;j<vertices;j++){
            int first,second;
            cin>>first>>second;
            edges[first-1].push_back(second-1);
            edges[second-1].push_back(first-1);
            degree[first-1]++;
            degree[second-1]++;
            }

        vector<int> disfromlast(vertices),justbef(vertices),connectedby0(vertices);
        for(int j=0;j<vertices;j++){
            disfromlast[j]=-1;
            connectedby0[j]=0;

            }
        connectedby0[0]=1;
        disfromlast[vertices-1]=0;
        justbef[vertices-1]=vertices-1;
        int last=vertices-1,time=0,first=0;
        vector<int> timein(vertices),timeout(vertices);
        done(disfromlast,justbef,edges,degree,last);
        subtree0(edges,degree,justbef,first,connectedby0);
        vector<int> opes(ops);
        
        ans[i]=disfromlast[0];
        
        for(int j=0;j<ops;j++){
            cin>>opes[j];
            opes[j]--;
            if(connectedby0[opes[j]] == 1) continue;
            ans[i]=max(ans[i],1+disfromlast[opes[j]]);
            }
        
        }
    
    for(int i=0;i<numtest;i++){
        cout<<ans[i]<<endl;
        }
    return 0;
    }
