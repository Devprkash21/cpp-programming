// #include <iostream>
// #include<string>
// using namespace std;

// int main() {
//     int a, b, sum;
//     cout << "Enter the value of a :";
//     cin >> a;
//     cout << "Enter the value of b :";
//     cin >> b;
//     cin >> op;
//     sum = a + b;
//     cout << "Sum of a and b :" <<sum;
    
// return 0;


// }


÷

#include <bits/stdc++.h>

using namespace std;

vector<int> stones(int n, int a, int b) {
    vector<int> lastStones;
    const int start = 0;
    if (a == b) {
        lastStones.push_back(start + (n-1)*a);
    } else {
        for (int i = 0; i < n; i++) {
            lastStones.push_back(start + i*a + (n-1-i)*b);
        }
        sort(lastStones.begin(), lastStones.end());
    }
    return lastStones;
}

int main()
{
    ofstream fout(getenv("OUTPUT_PATH"));

    int T;
    cin >> T;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    for (int T_itr = 0; T_itr < T; T_itr++) {
        int n;
        cin >> n;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        int a;
        cin >> a;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        int b;
        cin >> b;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        vector<int> result = stones(n, a, b);

        for (int i = 0; i < result.size(); i++) {
            fout << result[i];

            if (i != result.size() - 1) {
                fout << " ";
            }
        }

        fout << "\n";
    }

    fout.close();

    return 0;
}