#include <bits/stdc++.h>
using namespace std;
#define int long long
#define chcp 0
signed main() {
    system("chcp 936 > nul");
    system("chcp 65001 > nul");
    system("cls");
    const int CASE = 3;
    const string name = "kitchen";

    string cmd = "dir | findstr ";
    cmd += name;
    cmd += ".cpp";
    if (system(cmd.data())) 
        return chcp, puts("No C++ Source.");
    
    cmd = "g++ ";
    cmd += name;
    cmd += ".cpp -std=c++14 -O2 -lm -static -o run";

    if (system(cmd.data()))
        return chcp, puts("CE");

    for (int i = 1; i <= CASE; i ++) {
        cout << "Runing Test " << i << endl;
        cmd = "del ";
        cmd += name;
        cmd += ".in";
        system(cmd.data());

        cmd = "del ";
        cmd += name;
        cmd += ".out";
        system(cmd.data());

        cmd = "del ";
        cmd += name;
        cmd += ".ans";
        system(cmd.data());

        cmd = "dir | findstr ";
        cmd += name;
        cmd += to_string(i);
        cmd += ".in";
        if (system(cmd.data())) 
            return chcp, puts("No Input.");

        cmd = "dir | findstr ";
        cmd += name;
        cmd += to_string(i);
        cmd += ".ans";
        if (system(cmd.data())) 
            return chcp, puts("No Answer.");

        cmd = "copy ";
        cmd += name;
        cmd += to_string(i);
        cmd += ".in ";
        cmd += name;
        cmd += ".in";
        system(cmd.data());

        cmd = "copy ";
        cmd += name;
        cmd += to_string(i);
        cmd += ".ans ";
        cmd += name;
        cmd += ".ans";
        system(cmd.data());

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