#include<iostream>
#include<set>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
    vector<int>val={1,0,-1,2,4,-3};
    int n=val.size()-1;
    vector<int>ans;
    set<vector<int>>s;
    for(int i=0;i<n;i++){
       for(int j=0;j<n;j++){
            for(int k=0;k<n;k++){
                if(val[i]+val[j]+val[k]==0){
                    vector<int>trip={val[i],val[j],val[k]};
                    sort(trip.begin(),trip.end());
                    if(s.find(trip)==s.end()){
                        s.insert(trip);
                        ans.push_back(trip[i]);
                        ans.push_back(trip[j]);
                        ans.push_back(trip[k]);
                    }
        }
    }
    } 
    }
    for(int a=0;a<ans.size()-1;a++){
        cout<<ans[a]<<endl;
    }
}
