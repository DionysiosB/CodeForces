#include <cstdio>

int main(){

    long t; scanf("%ld", &t);
    while(t--){
        long long x; scanf("%lld", &x);
        puts( (x % 2 == 0 && (x / 2) % 2 == 1) ? "No" : "Yes");
    }

}
