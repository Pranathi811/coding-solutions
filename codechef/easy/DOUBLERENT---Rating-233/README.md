# DOUBLERENT - Rating 233

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-14T15:53:04.931Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int rainy;
    int cloudy;
    int clear;
    cin>> rainy;
    cin>>cloudy;
    clear = 7-(rainy+cloudy);
    cout<<clear;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/DOUBLERENT)