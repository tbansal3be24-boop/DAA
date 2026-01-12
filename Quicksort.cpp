#include<iostream>
#include<vector>
using namespace std;
int partition(vector<int>&vec,int low, int high){
    int pivot=vec[high];
    int i=low-1;
    for(int j=low;j<high;j++){
        if (vec[j]<=pivot) {
            i++;
            swap(vec[i],vec[j]);
        }
        swap(vec[i+1],vec[high]);
    }
    return i+1;
}
void quicksort(vector<int> &vec,int low, int high){
    if(low<high){
    int p=partition(vec,low,high);
    quicksort(vec,low,p-1);
    quicksort(vec,p+1,high);
    }
}
int main(){
    vector<int> vec = {10,9,8,7,6,5,4,3,2,1};
    int n = vec.size();
    quicksort(vec, 0, n - 1);
    for(int i=0;i<n;i++){
        cout<<i<<" ";
    }
}