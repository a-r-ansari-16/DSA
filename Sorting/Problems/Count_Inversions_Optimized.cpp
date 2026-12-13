#include<iostream> 
#include<vector>
using namespace std;
int c = 0;
int countInversions(vector<int>& v1, vector<int>& v2){
    int n1 = v1.size(), n2 = v2.size(), i = 0, j = 0, count = 0;
    while(i < n1 && j < n2){
        if(v1[i] > v2[j]){
            count += (n1-i);
            j++;
        } 
        else i++;
    }
    return count;
}
void merge(vector<int>& v1, vector<int>& v2, vector<int>& v){
    int i = 0;
    int j = 0;
    int k = 0;
    while(i < v1.size() && j < v2.size()){
        if(v1[i] <= v2[j]) v[k++] = v1[i++];
        else v[k++] = v2[j++];
    }
    if(i == v1.size()) while(j < v2.size()) v[k++] = v2[j++];
    else while(i < v1.size()) v[k++] = v1[i++];
}
void mergeSort(vector<int>& v){
    int n = v.size();
    if(n==1) return;
    int n1 = n/2;
    int n2 = n - n1;
    vector<int> v1(n1);
    vector<int> v2(n2);
    for(int i = 0; i < n1; i++) v1[i] = v[i];
    for(int i = 0; i < n2; i++) v2[i] = v[n1+i];
    mergeSort(v1);
    mergeSort(v2);
    c += countInversions(v1,v2);
    merge(v1,v2,v);
    v1.clear();
    v2.clear();
}
int main(){
    int n;
    cout<<"Enter the size of the array: ";
    cin>>n;
    vector<int> v(n);
    for(int i = 0; i < n; i++){
        cin>>v[i];
    }
    mergeSort(v);
    cout<<c;
}