/*
Problem: 4A - Watermelon
Platform: Codeforces
Difficulty: 800
Topic: Mathematics, Brute Force

Problem Link:
https://codeforces.com/problemset/problem/4/A

Question:
Given a watermelon weighing w kilograms, determine
whether it can be divided into two parts such that
both parts have positive even weights.

Input:
An integer w (1 <= w <= 100).

Output:
Print YES if the division is possible.
Otherwise, print NO.

Example:
Input: 8
Output: YES

Time Complexity: O(1)
Space Complexity: O(1)
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    int w;
    cin >> w;

    if (w > 2 && w % 2 == 0) {
        cout << "YES";
    } else {
        cout << "NO";
    }

    return 0;
}

    
