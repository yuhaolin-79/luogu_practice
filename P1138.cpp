#include<bits/stdc++.h>
using namespace std;

int nums[10001];

int main(void){
    int n,k;
    cin >> n >> k;
    for(int i = 0;i<n;i++){
        cin >> nums[i];
    }
    sort(nums,nums+n);
    int new_end = unique(nums,nums+n) - nums;
    if(new_end <= k-1){
        cout << "NO RESULT\n";
    }else{
        cout << nums[k-1];
    }
    return 0;
}