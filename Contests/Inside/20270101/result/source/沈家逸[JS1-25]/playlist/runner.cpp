#include <bits/stdc++.h>
using namespace std;
#define int long long
#define chcp 0
signed main() {
    system("chcp 936 > nul");
    system("chcp 65001 > nul");
    const int CASE = 1;
    const string name = "playlist";

    string cmd = "dir | findstr ";
    cmd += name;
    cmd += ".cpp";
    if (system(cmd.data())) 
        return chcp, puts("No C++ Source.");
    
    cmd = "g++ ";
    cmd += name;
    cmd += ".cpp -std=c++14 -O2 -static -o run";

    if (system(cmd.data()))
        return chcp, puts("CE");

    for (int i = 1; i <= CASE; i ++) {

        cmd = "dir | findstr ";
        cmd += name;
        cmd += ".in";
        if (system(cmd.data())) 
            return chcp, puts("No Input.");

        cmd = "dir | findstr ";
        cmd += name;
        cmd += ".ans";
        if (system(cmd.data())) 
            return chcp, puts("No Answer.");

        system("time < nul | findstr current");
        if (system("run"))
            return chcp, puts("RE");
        system("time < nul | findstr current");

        cmd = "fc ";
        cmd += name;
        cmd += ".out ";
        cmd += name;
        cmd += ".ans";
        if (system(cmd.data()))
            return chcp, puts("WA");
    }
    puts("AC");
    return chcp, 0;
}