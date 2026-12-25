class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int m =nums1.size();
        int n =nums2.size();
        vector<int> arr(n, -1);
        stack<int>st;
        unordered_map<int,int>mp;
        for(int i=n-1;i>=0;i--){
            while(!st.empty()&&st.top()<nums2[i]){
                st.pop();
            } 
            if(st.empty()){
                arr[i]=-1;
                mp[nums2[i]]=-1;
            }
            else{
                arr[i]=st.top();
                mp[nums2[i]]=st.top();
            }
            st.push(nums2[i]);
        }
        for(int i=0;i<m;i++){
            nums1[i]=mp[nums1[i]];
        }
        return nums1;
    }
};