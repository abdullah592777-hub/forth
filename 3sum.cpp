#include<iostream>
#include<set>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
    vector<int>val={1,0,1,2,-2,4,2};
    int n=val.size()-1;
    vector<int>ans;
    set<vector<int>>s;
    for(int i=0;i<n;i++){
       int tar=-val[i];
       set<int>q;
       for(int j=i+1;j<n;j++){
            int third=tar-val[j];
            if(q.find(third)!=q.end()){
                vector<int>trip={val[i],val[j],third};
                sort(trip.begin(),trip.end());
                s.insert(trip);
            }
            q.insert(val[j]);
       }
    }
    for (vector<int> trip : s) {
    cout << trip[0] << " " << trip[1] << " " << trip[2] << endl;
}
}
