#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int>value={1,-1,2,-2,4,3};
    vector<int>ans;
    sort(value.begin(),value.end());
    int n=value.size();
    int tar=0;
    for(int i=0;i<n;i++){
        if(i>0&& value[i]==value[i]+value[i-1]){
            continue;
        }
        for(int j=i+1;j<n;j++){
            int p=j+1;
            int q=n-1;
            while (p<q)
            {
                int sum=value[i]+value[j]+value[p]+value[q];
                if(sum>tar){
                    q--;
                }
                else if(sum<tar){
                    p++;
                }
                else{
                    ans.push_back(value[i]);
                    ans.push_back(value[j]);
                    ans.push_back(value[p]);
                    ans.push_back(value[q]);
                    p++;
                    q--;
                    while(p<q&&value[p]==value[p-1]){
                        p++;
                    }
                }
            }
            while(j<n&&value[j]==value[j-1]){
                j++;
            }
            
        }
    }
    for(int a=0;a<ans.size();a++){
        cout<<ans[a]<<endl;
    }
}