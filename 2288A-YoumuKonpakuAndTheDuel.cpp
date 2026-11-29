#include <cstdio>
#include <algorithm>
#include <cmath>

/*
Let n = total number of moves, a = number of attacks, c = number of charges; Then a + c == n;
Optimal order: perform all charges first, then all attacks.
Damage: (c+1)+c+(c-1)+...+ (c+2-a) [a terms total] => Damage = (a / 2)(2c + 3 - a) = (a / 2)(2n + 3 - 3a)
Want max damage for a given a -> differentiate wrt a, and set to zero;
a_max = (2n ++ 3)/6; MaxDamage=(2n + 3)^2/24 and set that to x;
We need the minimum n such that: (2*n + 3)^2 / 24 >= x
Solving: 2*n + 3 >= sqrt(24*x) => n >= (sqrt(24*x) - 3) / 2
Therefore: answer = ceil((sqrt(24*x) - 3) / 2)
*/



int main(){

    long t; scanf("%ld", &t);
    while(t--){
        long x; scanf("%ld", &x);
        printf("%ld\n", (long)std::ceil( (std::sqrt(24.0 * x + 1) - 3) / 2));
    }

}
