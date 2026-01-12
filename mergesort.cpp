#include <iostream>
#include <vector>
using namespace std;
void merge(vector<int >&arr,int st,int mid,int end) {
    vector<int>temp;
while(st<=mid && mid+1<end) {
if(arr[st]<arr[end]) {
temp.push_back(arr[st]);
end--;
}
else if(arr[st]>arr[end]) {
temp.push_back(arr[end]);
st++;
}
}
while(st<=mid) {
    temp.push_back(arr[st]);
    st++;
}
while(end>=mid+1) {
    temp.push_back(arr[end]);
    end--;
}
for(int i=0; i<temp.size();i++) {
    arr[i]=temp[i];
}
}

void mergesort(vector<int> & arr,int low,int high) {
    int st=low;
    int end=high;
    int mid=(st+end)/2;
    mergesort(arr,st,mid);
    mergesort(arr,mid+1,end);
    merge(arr,st,end,mid,end);
}
int main() 
{
    vector<int> vec={2,5,3,1,9,5,4};
  mergesort(vec,0,7);
  return 0;
}