#include<iostream>
#include<bits/stdc++.h>
#include<algorithm>
using namespace std;

bool divideamoungk(int arr[],int n,int k,int min_coins){
    int friends = 0;
    int currentfriend = 0;
    for(int i = 0; i < n; i++){
        if(currentfriend + arr[i] >= min_coins){
            /// arr[i] usme add ho gya
            /// now partitions bada do
            friends += 1;
            currentfriend += 0; //coins
        }
        else{
            currentfriend += arr[i];
        }
    }
    return friends >= k;
}

int k_partition(int *arr, int n, int k){
    int s = 0;
    int e  = 0;
    for(int i = 0;i < n; i++){
        e += arr[i];
    }
    int ans = -1;
    while(s<=e){
        int mid = (s+e)/2;
        bool ispossible = divideamoungk(arr,n,k,mid);
        if(ispossible){
            s  = mid + 1;
            ans  = mid;
        }
        else{
            e = mid  - 1;
        }
    }
    return ans;
}

int main(){
    int arr[] = {1,2,3,4};
    int n = sizeof(arr)/sizeof(arr[0]);
    int k = 3; ////arrar atleast k parts mein divide ho
    cout<<k_partition(arr,n,k)<<endl;

}