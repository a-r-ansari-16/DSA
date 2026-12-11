#include<iostream>
#include<vector>
using namespace std;
void selectionSort(vector<int>& v){
    int n = v.size();
    for(int i = 0; i < n - 1; i++){
        int minIndex = i;
        for(int j = i + 1; j < n; j++){
            if(v[j] < v[minIndex]){
                minIndex = j;
            }
        }
        swap(v[i], v[minIndex]);
    }
}
int main(){
    int n; 
    cout<<"Enter the size of the array: ";
    cin>>n;
    vector<int> v(n);
    for (int i = 0; i < n; i++){
        cin>>v[i];
    }
    selectionSort(v);

    cout<<"Sorted array: ";

    for(int i = 0; i < n; i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
}