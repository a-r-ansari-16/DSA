#include<iostream>
using namespace std;
int partition(int arr[], int low, int high){
    int pivotElement = arr[high];
    int idx = low - 1;
    for(int j = low; j < high; j++){
        if(arr[j] <= pivotElement){
            idx++;
            swap(arr[idx],arr[j]);
        }
    }
    idx++;
    swap(arr[high],arr[idx]);
    return idx;
}
void quickSort(int arr[], int low, int high){
    if(low >= high) return;
    int pivotIndex = partition(arr,low,high);
    quickSort(arr,low,pivotIndex-1);
    quickSort(arr,pivotIndex+1,high);
}
int main(){
    int n;
    cout<<"Enter the size of the array: ";
    cin>>n;
    int arr[n];
    for(int i = 0; i < n; i++){
        cin>>arr[i];
    } 
    quickSort(arr,0,n-1);
    for(int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    } 
    cout<<endl;
}