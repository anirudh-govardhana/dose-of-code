class Solution {
private:

int merge(vector<int>& nums, int l, int mid, int h){
    int i=l, j=mid+1;
    int rp=0;

    for(int idx=l;idx<=mid;idx++){
        while(j<=h && nums[idx]>2LL*nums[j]) j++;
        rp+=(j-(mid+1));
    }
    j=mid+1;
    vector<int> temp;
    while(i<=mid && j<=h){
        if(nums[i]<=nums[j]){
            temp.push_back(nums[i]);
            i++;
        }else{
            temp.push_back(nums[j]);
            j++;
        }
    }

    while(i<=mid) temp.push_back(nums[i++]);
    while(j<=h) temp.push_back(nums[j++]);
    for(int idx=l;idx<=h;idx++){
        nums[idx] = temp[idx-l];
    }
    return rp;
}

int mergeSort(vector<int> &nums, int l, int h){
    if(l>=h) return 0;
    int rp=0;
    int mid = l+(h-l)/2;
    rp+=mergeSort(nums, l, mid);
    rp+=mergeSort(nums, mid+1, h);
    rp+=merge(nums, l, mid, h);
    return rp;
}

public:
    int reversePairs(vector<int>& nums) {
        int n = nums.size();
        return mergeSort(nums, 0, n-1);
    }
};