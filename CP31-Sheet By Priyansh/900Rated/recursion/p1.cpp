# include<bits/stdc++.h>
using namespace std; 

void solve(vector<int>&a,int i,vector<int>&ds,int k){
    if(i==a.size()){
        if(k==0){
            for(int i:ds) cout<<i<<" ";
            cout<<endl;
        }
        return;
    }
    if(a[i]<=k){
        ds.push_back(a[i]);
        solve(a,i+1,ds,k-a[i]);
        ds.pop_back();
    }

    solve(a,i+1,ds,k);
    
}

int solve2(vector<int>&a,int i,int k){
    if(i==a.size()){
        if(k==0){
            return 1;
        }
        return 0;
    }
    int take=0;
    if(a[i]<=k){
       
        take = solve2(a,i+1,k-a[i]);

    }

    int skip = solve2(a,i+1,k);

    return take+skip;
    
}
// only one subsequence
bool solve3(vector<int>&a,int i,vector<int>&ds,int k){
    if(i==a.size()){
        if(k==0){
            for(int i:ds) cout<<i<<" ";
            cout<<endl;
            return true;
        }
        return false;
    }
    if(a[i]<=k){
        ds.push_back(a[i]);
        if(solve3(a,i+1,ds,k-a[i])==true) return true;
        ds.pop_back();
    }

    if(solve3(a,i+1,ds,k)==true) return true;

    // dono me se loi bhi true nhi hua toh return false;
    return false;
    
}


// length of longest subseq whose sum == k
int solve4(vector<int>&a,int i,int k){
    if(k<0) return 0;
    if(k==0) return 0;
    if(i>=a.size()) return 0;

    int take = 1 + solve4(a,i+1,k-a[i]);

    int skip = 0 + solve4(a,i+1,k);

    return max(take,skip);
    
}

int solve4Version2(vector<int>&a,int i,int k){
    
    // here no case that it will become greater
    if(k==0) return 0;
    if(i>=a.size()) return 0;

    int take=0;
    if(a[i]<=k){
        take = 1 + solve4Version2(a,i+1,k-a[i]);
    }

    int skip = 0 + solve4Version2(a,i+1,k);

    return max(take,skip);

}

int solve4Version3(vector<int>&a,int i,int k){
    
    // here no case that it will become greater - if you write this then also good 
    if(i>=a.size()) return 0;

    int take=0;
    if(a[i]<=k){
        take = 1 + solve4Version3(a,i+1,k-a[i]);
    }

    int skip = 0 + solve4Version3(a,i+1,k);

    return max(take,skip);

}   

int main(){
    int idx=0;
    vector<int>a = { 1,2,1,2,1,2,1};
    vector<int>ds;
    int k=6;
    int ans = solve4Version2(a,0,k);
    cout<<ans<<endl;
    
 return 0;
}