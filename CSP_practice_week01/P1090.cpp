#include<iostream>
#include<vector>
#include<queue>

using namespace std;

int main(void){
    int n;
    cin >> n;
    priority_queue<int, vector<int>, greater<int>> pq;

    for(int i = 0;i<n;i++){
        int weight;
        cin >> weight;
        pq.push(weight);
    }

    long long total_energy = 0;

    while(pq.size() > 1){
        int first = pq.top();
        pq.pop();
        int second = pq.top();
        pq.pop();

        int sum = first + second;
        total_energy += sum;
        pq.push(sum);
    }

    cout << total_energy << '\n';

    return 0;
}