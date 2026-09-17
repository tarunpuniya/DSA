#include<iostream>
#include<vector>
#include<algorithm>
#include <climits>

int minsumoflength(std::vector<int>nums , int target){
    int n = nums.size();
    int sum = 0;
    int left = 0;
    int ans = INT_MAX;
    std::vector<int>best(n,INT_MAX);

    for(int right = 0; right<n; right++){
        sum+=nums[right];
        while(sum>target){
            sum-=nums[left];
            left++;
        }
        if(right>0){
            best[right]=best[right-1];
        }
        if(sum==target){
            int len = right-left+1;
            if(left>0 && best[left-1]!=INT_MAX){
                ans = std::min(ans,best[left-1]+len);
            }
            best[right]=std::min(best[right],len);
        }
    }
    return ans == INT_MAX ?-1:ans;

}

int main(){
    int n; std::cout<<"Enter the size: "; std::cin>>n;
    std::vector<int>nums(n);
    for(int i=0; i<n; i++){
        std::cin>>nums[i];
    }
    int target; std::cout<<"Enter the target :"; std::cin>>target;
    int ans = minsumoflength(nums,target);
    std::cout<<ans;
    return 0;
}