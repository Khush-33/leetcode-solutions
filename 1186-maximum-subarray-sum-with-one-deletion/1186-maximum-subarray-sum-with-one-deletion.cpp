class Solution {
public:
    int maximumSum(vector<int>& arr) {
        int n=arr.size();
        int answer = arr[0];
        int oneDelete = -1e9;
        int noDelete = arr[0];
        for(int i=1;i<n;i++){
            oneDelete = max(oneDelete+arr[i], noDelete);
            noDelete = max(arr[i],noDelete+arr[i]);
            answer = max(answer,max(noDelete,oneDelete));
        }
        return answer;
    }
};