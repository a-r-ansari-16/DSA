#include<iostream>
#include<vector> 
using namespace std;
void display(vector<int>& v){
    int n = v.size();
    for(int i = 0; i < n; i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
}
void mergeSort(vector<int>& v1,vector<int>& v2,vector<int>& v){
    int i = 0; 
    int j = 0;
    int k = 0;
    while(i < v1.size() && j < v2.size()){
        if(v1[i] < v2[j]) v[k++] = v2[j++];
        else v[k++] = v1[i++];
    }
    if(i == v1.size()){
        while(j < v2.size()){
            v[k++] = v2[j++]; 
        }
    }
    else while(i < v1.size()) v[k++] = v1[i++];
}
void merge(vector<int>& v){
    int n = v.size();
    if(n == 1) return;
    int n1 = n/2;
    int n2 = n - n1;
    vector<int> v1(n1), v2(n2);
    for(int i = 0; i < n1; i++){
        v1[i] = v[i];
    }
    for(int i = 0; i < n2; i++){
        v2[i] = v[n1 + i];
    }
    merge(v1);
    merge(v2);

    mergeSort(v1,v2,v);

    v1.clear();
    v2.clear();
}
int main(){
    int n; 
    cout<<"Enter the number of Elements: ";
    cin>>n;
    vector<int> v(n);
    for(int i = 0; i < n; i++){
        cin>>v[i];
    }
    merge(v);
    display(v);
}