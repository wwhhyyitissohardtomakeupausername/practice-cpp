#include <iostream>
#include <vector>

using namespace std;

int n;
vector<int> a;
bool judge_swap(int &a,int &b) {
    if(a>b) swap(a,b);
    return a<b;
}
void bubblesort() {
    for(int i=0;i<n;i++) {
        bool flag=false;
        for(int j=i;j<n;j++) {
            flag|=judge_swap(a[i],a[j]);
        }
        if(!flag) break;
    }
}

int main() {
    cin >> n;
    for(int i=0;i<n;i++) {
        int tmp;
        cin >> tmp;
        a.push_back(tmp);
    }
    bubblesort();
    for(int i=0;i<n;i++) cout << a[i] << ' ';
    return 0;
}