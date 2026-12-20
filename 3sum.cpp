#include<iostream>
#include<set>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
    vector<int>val={1,0,1,2,-2,4,2};
    int n=val.size();
    vector<int>ans;
    sort(val.begin(),val.end());
    for(int i=0;i<n;i++){
        if(i>0&&val[i]==val[i-1]){
            continue;
        }
        int j=i+1;
        int k=n-1;
        while (j<k)
        {
            int sum=val[i]+val[j]+val[k];
            if(sum>0){
                k--;
            }
            else if(sum<0){
                j++;
            }
            else{
                ans.push_back(val[i]);
                ans.push_back(val[j]);
                ans.push_back(val[k]);
                j++;k--;
                while (j<k&&val[j]==val[j-1]){
                    j++;
                }
                {
                    /* code */
                }
                
            }
        }
        
}

    for(int a=0;a<n;a++){
        cout<<ans[a]<<endl;
    }
    // set<vector<int>>s;
    // for(int i=0;i<n;i++){
    //    int tar=-val[i];
    //    set<int>q;
    //    for(int j=i+1;j<n;j++){
    //         int third=tar-val[j];
    //         if(q.find(third)!=q.end()){
    //             vector<int>trip={val[i],val[j],third};
    //             sort(trip.begin(),trip.end());
    //             s.insert(trip);
    //         }
    //         q.insert(val[j]);
    //    }
    // }
//     for (vector<int> trip : s) {
//     cout << trip[0] << " " << trip[1] << " " << trip[2] << endl;
// }
}
