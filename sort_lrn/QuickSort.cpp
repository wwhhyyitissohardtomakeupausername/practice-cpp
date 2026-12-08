#include <algorithm>
#include <iostream>
using namespace std;
// 0 1 2 3 4
// 5 1 6 7 8

// stt=0 end=4 flag=2
// i=3 j=1

// stt=0 end=1 flag=0
// i=1 j=0
void QuickSort(int *arr,int stt,int end) {
    if(stt>=end) return;
    // cout<<stt<<' '<<end<<'\n';
    int flag=arr[(stt+end)/2];
    int i=stt,j=end;
    while(i<=j) {
        while(arr[i]<flag) i++;
        while(arr[j]>flag) j--;
        if(i<=j) swap(arr[i++],arr[j--]);
    }
    // for(int i=stt;i<=end;++i)
    //     cout<<arr[i]<<' ';
    // cout<<'\n';
    if(j<end) QuickSort(arr,stt,j);
    if(i>stt) QuickSort(arr,i,end);
}

int main() {
    int len=0;
    cin>>len;
    // cout<<len<<'\n';
    int arr[len];
    for(int i=0;i<len;++i)
        cin>>arr[i];
    QuickSort(arr,0,len-1);
    for(int i=0;i<len;++i)
        cout<<arr[i]<<' ';
    return 0;
}