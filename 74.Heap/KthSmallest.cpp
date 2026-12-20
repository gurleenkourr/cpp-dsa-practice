class Solution {
  public:
    int kthSmallest(vector<int> &arr, int k) {
        int n=arr.size();
        //Step 1 
        priority_queue<int>pq;
        for(int i =0;i<k;i++){
            pq.push(arr[i]);
        }
        //Step 2
        for(int i=k;i<n;i++){
            if(arr[i]<pq.top()){
                pq.pop();
                pq.push(arr[i]);
            }
        }
        //Step 3
        int ans=pq.top();
        return ans;
    }
};
