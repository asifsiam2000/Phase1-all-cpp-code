#ifndef IO_H
#define IO_H

#ifndef ONLINE_JUDGE
#include <cstdio>
void setup_io() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
}
#endif

#endif // IO_H