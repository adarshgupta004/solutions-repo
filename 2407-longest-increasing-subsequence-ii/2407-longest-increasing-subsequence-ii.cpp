class segmentTree{
public:
    int n;
    vector<int> segTree;
    segmentTree(int size){
        n = size;
        segTree.resize(4*n,0);
    }
    void updatesegTree(int index,int val,int i,int l,int r){
        if(l == r){
            segTree[i] = max(segTree[i],val);
            return;
        }
        int mid = (l+r)/2;
        if(index<=mid) updatesegTree(index,val,2*i+1,l,mid);
        else updatesegTree(index,val,2*i+2,mid+1,r);
        segTree[i] = max(segTree[2*i+1], segTree[2*i+2]);
    }
    void update(int index,int val){
        updatesegTree(index,val,0,0,n);
    }
    int querysegTree(int left,int right,int i,int l,int r){
        if(r<left || right<l) return 0;
        else if(left <= l && r <= right){
            return segTree[i];
        }
        int mid = (l+r)/2;
        return max(querysegTree(left,right,2*i+1,l,mid),querysegTree(left,right,2*i+2,mid+1,r));
    }
    int query(int left,int right){
        return querysegTree(left,right,0,0,n);
    }
};
class Solution {
public:
    int lengthOfLIS(vector<int>& nums, int k) {
        int max_val = *max_element(nums.begin(), nums.end());
        int n = nums.size();
        segmentTree obj = segmentTree(max_val);
        int maxlen = INT_MIN;
        for(auto& it : nums){
            int start = max(1,it-k);
            int end = it - 1;
            int len = 1 + obj.query(start,end);
            maxlen = max(maxlen,len);
            obj.update(it,len);
        }
        return maxlen;
    }
};