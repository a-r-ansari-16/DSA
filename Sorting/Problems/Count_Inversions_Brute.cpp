#include<iostream>
#include<vector>
using namespace std;
int countInversions(vector<int>& v){
    int n = v.size();
    int count = 0;
    for(int i = 0; i < n-1; i++){
        for(int j = i+1; j < n; j++){
            if(v[i] > v[j]) count++;
        }
    }
    return count;
}
int main(){
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i = 0; i < n; i++){
        cin>>v[i];
    }
    int count = countInversions(v);
    cout<<count;
}