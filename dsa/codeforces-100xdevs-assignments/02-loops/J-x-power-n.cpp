#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int x;
    int n;
    cout << "Enter two number base and power: ";
    cin >> x >> n;
    
    long long result = 1;
    
    int i = 0;
    while(i < n){
        result *= x;
        ++i;
    }
    cout << result << endl;
}

/*
    Mistake I made: 

    I initially used `int` for `result`, but the result of `xⁿ` can be much larger than the range of an `int`.

    The problem says the answer fits in a **64-bit integer**, so I should use `long long` for `result`.

    ```cpp
    long long result = 1;
    ```

    I can still use `int` for `x` and `n` because their constraints are small:

    * `x` → `-10 to 10`
    * `n` → `0 to 20`
    * `result` → can become much larger, so use `long long`

    Important learning:

    Choose the data type based on the **largest value that the variable can hold**, not just based on the input type.

*/