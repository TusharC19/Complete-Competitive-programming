// #include <bits/stdc++.h>
// using namespace std;


// int maxEvents(vector<vector<int>> &events)
// {
//     int n = events.size();
//     sort(events.begin(), events.end());
//     // min heap
//     priority_queue<int,vector<int>,greater<int>>pq;
//     int day = events[0][0];
//     int i=0,cnt =0;
//     while(!pq.empty() || i<n){
//         // skip not using days
//         if(pq.empty()){
//             day = events[i][0];
//         }

//         // sabhi elements ko dal dia
//         while(i<n && events[i][0] == day){
//             pq.push(events[i][1]);
//             i++;
//         }

//         if(!pq.empty()){
//             pq.pop();
//             cnt++;
//         }

//         // if pq is not empty
//         day++;

//     }
    


//     return cnt;
// }

// int main()
// {   
//     int M = 1e9+7;
//     // vector<vector<int>> v = {{1, 2}, {3, 3}, {1, 5}, {1, 2}, {1, 5}};
//     // int ans = maxEvents(v);
//     // cout << ans << endl;

//     int a = 1234567;
//     long long ans = pow(2,a) % M;
//     cout<<ans<<endl;
//     return 0;
// }


# include<bits/stdc++.h>
using namespace std; 

int main(){
    
 return 0;
}