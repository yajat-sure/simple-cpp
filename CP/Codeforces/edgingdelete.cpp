#include<iostream>
#include<map>
#include<algorithm>
#include<vector>
using namespace std;

bool isPresent(vector<int>& v, int i, int j, int& target){
    if(i > j) return false;
    int m=(i+j)/2;
    if(v[m] == target) return true;
    if(v[m] > target) return isPresent(v,i,m-1,target);
    return isPresent(v,m+1,j,target);
    }

void done(vector<int>& disfrom0,vector<int>& justbef,vector<vector<int>>& edges,vector<int>& degree,int& curr){
    for(int i=0;i<degree[curr];i++){
        if(disfrom0[edges[curr][i]] != -1) continue;
        disfrom0[edges[curr][i]]=disfrom0[curr]+1;
        justbef[edges[curr][i]]=curr;
        done(disfrom0,justbef,edges,degree,edges[curr][i]);
        }
    
    }

void EulerOp(vector<bool>& checked,vector<int>& timein,vector<int>& timeout,vector<vector<int>>& edges,vector<int>& degree,int& curr,int& time){
    time++;
    timein[curr]=time;
    checked[curr]=1;
    for(int i=0;i<degree[curr];i++){
        if(checked[edges[curr][i]]) continue;
        EulerOp(checked,timein,timeout,edges,degree,edges[curr][i],time);
        }
    time++;
    timeout[curr]=time;

    }

void manageCount(vector<vector<int>>& edges,vector<int>& degree,vector<int>& countconnecn,int& added,vector<int>& justbef){
    for(int i=0;i<degree[added];i++){
        if(edges[added][i] == justbef[added]) continue;
        countconnecn[edges[added][i]]++;
        manageCount(edges,degree,countconnecn,edges[added][i],justbef);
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

        vector<int> disfromlast(vertices),justbef(vertices);
        vector<bool> checked(vertices);
        for(int j=0;j<vertices;j++){
            sort(edges[j].begin(),edges[j].end());
            disfromlast[j]=-1;
            checked[j]=0;

            }
        disfromlast[vertices-1]=0;
        justbef[vertices-1]=vertices-1;
        int last=vertices-1,time=0;
        vector<int> timein(vertices),timeout(vertices);
        done(disfromlast,justbef,edges,degree,last);
        EulerOp(checked,timein,timeout,edges,degree,last,time);
        
        
        
        vector<int> opes(ops),possbef,countofconnecn(vertices);
        for(int j=0;j<vertices;j++){
            countofconnecn[j]=0;
            }
        int countposs=1;
        manageCount(edges,degree,countofconnecn,justbef[0],justbef);
        ans[i]=disfromlast[0];
        map<int,bool> poss;
        poss[justbef[0]]=1;
        for(int j=0;j<ops;j++){
            cin>>opes[j];
            opes[j]--;
            if(timein[opes[j]] > timein[0] && timeout[opes[j]]<timeout[0]) continue;
            if(countofconnecn[opes[j]] == 0) continue;
            if(poss[opes[j]]) continue;
            poss[opes[j]]=1;
            countposs++;
            manageCount(edges,degree,countofconnecn,opes[j],justbef);
            ans[i]=max(ans[i],1+disfromlast[opes[j]]);
            }
        
        }
    
    for(int i=0;i<numtest;i++){
        cout<<ans[i]<<endl;
        }
    return 0;
    }
