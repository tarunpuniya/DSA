#include<iostream>
#include<vector>

void result(std::vector<int>&nums , int k){
    int n = nums.size();
    k=k%n;
    int left = 0;
    int right = n-1;

    while(left<right){
        int temp = nums[left];
        nums[left] = nums[right];
        nums[right] = temp;

        left++;
        right--;
    }
    int l = 0;
    int r = k-1;

    while(l<r){
        int temp = nums[l];
        nums[l]=nums[r];
        nums[r]=temp;
        l++;
        r--;
    }

    int lef = k;
    int righ = n-1;


    while(lef<righ){
        int temp = nums[lef];
        nums[lef]=nums[righ];
        nums[righ]=temp;
        lef++;
        righ--;
    }
}

int main(){
    int n; std::cout<<"Enter the size: "; std::cin>>n;
    std::vector<int>nums(n);
    for(int i=0; i<n; i++){
        std::cin>>nums[i];
    }
    int k; std::cout<<"Enter k: "; std::cin>>k;

    result(nums,k);
    for(int i=0; i<n; i++){
        std::cout<<nums[i]<<" ";
    }
    return 0;
}