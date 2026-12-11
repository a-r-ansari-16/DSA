#include<iostream>
#include<vector>
using namespace std;
void insertionSort(vector<int>& v){
    int n = v.size();
    for(int i = 1; i < n; i++){
        int j = i;
        while(j >= 1){
            if(v[j] < v[j-1]){
                swap(v[j-1],v[j]);
                j--;
            }
            else break;
        }
    }
    return;
}
int main(){
    int n;
    cout<<"Enter the size of the array: ";
    cin>>n;
    vector<int> v(n);
    for(int i = 0; i < n; i ++){
        cin>>v[i];
    }
    insertionSort(v);
    cout<<"Sorted array: ";
    for(int i = 0; i < n; i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
}