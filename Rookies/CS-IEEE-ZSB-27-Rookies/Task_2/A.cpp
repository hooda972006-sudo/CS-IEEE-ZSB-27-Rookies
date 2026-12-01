#include <iostream>
#include <vector>
#include <string>
using namespace std;
void solve() {
    int n;
    string s;
    cin >>n>>s;
    vector<bool> solved(26, false);
    int balloons = 0;

    for (char c : s) {
        int index = c - 'A'; 
        
        if (!solved[index]) {
            balloons += 2;    
            solved[index] = true; 
        } else {
            balloons += 1;      
        }
    }

    cout << balloons << "\n";

}
int main()
{
int t;
cin>>t;
while (t--)
{
    solve();
}
}