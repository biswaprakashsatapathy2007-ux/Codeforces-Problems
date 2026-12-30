/*
=============================================
Problem: 282A - Bit++
Platform: Codeforces
Difficulty: 800
Tags: Implementation

Problem Link:
https://codeforces.com/problemset/problem/282/A

Question:
In the programming language Bit++, there is
a single variable x, initially equal to 0.

There are four possible statements:
++X : Increases x by 1.
X++ : Increases x by 1.
--X : Decreases x by 1.
X-- : Decreases x by 1.

Given n statements, determine the final
value of x after executing all statements.

Input:
The first line contains an integer n
(1 <= n <= 150).

The next n lines each contain one statement.

Output:
Print the final value of x.

Example 1:
Input:
1
++X

Output:
1

Example 2:
Input:
2
X++
--X

Output:
0

Approach:
1. Initialize x = 0.
2. Read the number of statements.
3. If the statement is ++X or X++, increment x.
4. Otherwise, decrement x.
5. Print the final value of x.

Time Complexity: O(n)
Space Complexity: O(1)
=============================================
*/

#include<bits/stdc++.h>
using namespace std;

bool checkstatement(string statement){
    if(statement == "X++" || statement == "++X"){
        return true;
    }
    else{
        return false;
    }
}

int main(){
    int n;
    cin >> n;

    int x = 0;

    for(int i = 0; i < n; i++){
        string statement;
        cin >> statement;

        if(checkstatement(statement)){
            x++;
        }
        else{
            x--;
        }
    }

    cout << x << "\n";

    return 0;
}