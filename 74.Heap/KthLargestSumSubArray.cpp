//#include<algorithm>
#include<queue>
int getKthLargest(vector<int> &arr, int k)
{
	/*---------------S.C=O(n2)------------------*/
	/*
	vector<int>sumStore;
	int n=arr.size();

	//Step 1
	for(int i=0;i<n;i++){
		int sum=0;
		for(int j=i;j<n;j++){
			sum+=arr[j];
			sumStore.push_back(sum);
		}
	}
	//step 2
	sort(sumStore.begin(),sumStore.end());
	//step 3
	return sumStore[sumStore.size()-k];
	*/
	/*----------------S.C=O(K)----------------*/
	priority_queue<int,vector<int>,greater<int>>mini;
	int n=arr.size();
	for(int i=0;i<n;i++){
		int sum=0;
		for(int j=i;j<n;j++){
			sum+=arr[j];
			if(mini.size()<k){
				mini.push(sum);
			}
			else{
				if(sum>mini.top()){
					mini.pop();
					mini.push(sum);
				}
			}
		}
	}
	return mini.top();
}
