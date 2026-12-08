#include <iostream>
#include <vector>
using namespace std;

void putin(vector<int> &a,int target,int item) {
    // cout<<"putin\n";
    int tmp=a[item];
    for(int i=item;i>target;i--) {
        a[i]=a[i-1];
    }
    a[target]=tmp;
}
int findindex(vector<int> &a,int index) {
    // cout<<"findindex\n";
    int left=0,right=index;
    while(left<right) {
        int mid=(left+right)/2;
        if(a[mid]<a[index]) left=mid+1;
        else right=mid;
    }
    // cout<<index<<' '<<left<<'\n';
    return left;
}
void insertionsort(vector<int> &a) {
    int index;
    for(int i=1;i<a.size();i++) {
        index=i;
        putin(a,findindex(a,index),index);
    }
}

int main() {
    vector<int> a;
    int len;
    cin >> len;
    for(int i=0;i<len;i++) {
        int tmp;
        cin >> tmp;
        a.push_back(tmp);
    }
    insertionsort(a);
    for(int i=0;i<len;i++) cout << a[i] << ' ';
    return 0;
}