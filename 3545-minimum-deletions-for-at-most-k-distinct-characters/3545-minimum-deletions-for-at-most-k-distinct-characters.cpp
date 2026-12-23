class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mpp;
        for(auto i:s){
            mpp[i]++;
        }
        priority_queue<int, vector<int>, greater<int>> pq;
        for(auto i:mpp){
            pq.push(i.second);
        }
        if(k>=mpp.size()) return 0;
        int ans=0;
        for(int i=0;i<mpp.size()-k;i++){
            int curr = pq.top();
            pq.pop();
            ans += curr;
        }
        return ans;
    }
};