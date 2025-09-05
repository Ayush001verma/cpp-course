class Solution {
  public:
    // arr : given array
    // k : find kth smallest element and return using this function
    int kthlargest(vector<int> &arr, int k) {
        // code here
        int n=arr.size();
        priority_queue<int,vector<int>,greater<int>> pq;
        for(int i=0;i<n;i++){
            pq.push(arr[i]);
        }
        for(int i = 1; i <= k-1; i++){
            pq.pop()
        }
        int ans=pq.top();
        return ans;
    }
};