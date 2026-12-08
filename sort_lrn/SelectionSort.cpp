#include <iostream>
#include <vector>
using namespace std;

void Selection_Sort(vector<int> &a) {
    int left=0,right=a.size()-1;
    while(left<right) {
        int min_ptr=left,max_ptr=left;
        for(int j=left;j<=right;j++) {
            if(a[j]<a[min_ptr]) min_ptr=j;
            if(a[j]>a[max_ptr]) max_ptr=j;
        }
        swap(a[left],a[min_ptr]);
        if(max_ptr==left) max_ptr=min_ptr;
        swap(a[right],a[max_ptr]);
        left++,right--;
    }
}

int main () {
    int len;
    cin >> len;
    vector<int> a;
    for(int i=0;i<len;i++) {
        int tmp;
        cin >> tmp;
        a.push_back(tmp);
    }
    Selection_Sort(a);
    for(int i=0;i<len;i++) cout << a[i] << ' ';
    return 0;
}