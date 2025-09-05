#include <bits/stdc++.h> 

int rec(int row, int col, int value, int r, int c, vector<vector<int>>&grid, vector<vector<vector<pair<int,int>>>>&dp){
    if(col < 0 || col >= c || row < 0 || row >= r) return 0;

    if(dp[row][col][value].first != -1) return dp[row][col][value].first;

    int val1 = grid[row][col] + rec(row + 1, col - 1, value + grid[row][col], r, c, grid, dp);
    int val2 = grid[row][col] + rec(row + 1, col, value + grid[row][col], r, c, grid, dp);
    int val3 = grid[row][col] + rec(row + 1, col + 1, value + grid[row][col], r, c, grid, dp);

    int maxval = max(val1, max(val2, val3));
    
    if(val1 == maxval) dp[row][col][value].second = -1;
    else if(val2 == maxval) dp[row][col][value].second = 0;
    else dp[row][col][value].second = 1;

    return dp[row][col][value].first = maxval;
}

int maximumChocolates(int r, int c, vector<vector<int>> &grid) {
    int max_val = r * c * 101;
    vector<vector<int>>grid1 = grid, grid2 = grid;

    vector<vector<vector<pair<int,int>>>>dp1(r + 1, vector<vector<pair<int,int>>>(c + 1, vector<pair<int,int>>(max_val, {-1, 2})));
    int value1 = rec(0, 0, 0, r, c, grid1, dp1);

    int row = 0, col = 0, val = 0;
    while(true){
        int next = dp1[row][col][val].second;
        val += grid1[row][col];
        grid1[row][col] = 0;
        if(row == r - 1 || next == 2) break;
        row++;
        col += next;
    }

    vector<vector<vector<pair<int,int>>>>dp2(r + 1, vector<vector<pair<int,int>>>(c + 1, vector<pair<int,int>>(max_val, {-1, 2})));
    int value2 = rec(0, c - 1, 0, r, c, grid1, dp2);

    int answer = (value1 + value2);

    vector<vector<vector<pair<int,int>>>>dp3(r + 1, vector<vector<pair<int,int>>>(c + 1, vector<pair<int,int>>(max_val, {-1, 2})));
    vector<vector<vector<pair<int,int>>>>dp4(r + 1, vector<vector<pair<int,int>>>(c + 1, vector<pair<int,int>>(max_val, {-1, 2})));

    value1 = rec(0, 0, 0, r, c, grid2, dp3);

    row = 0, col = 0, val = 0;
    while(true){
        int next = dp3[row][col][val].second;
        val += grid2[row][col];
        grid2[row][col] = 0;
        if(row == r - 1 || next == 2) break;
        row++;
        col += next;
    }
    value2 = rec(0, c - 1, 0, r, c, grid1, dp4);

    answer = max(answer, (value1 + value2));
    return answer;
}