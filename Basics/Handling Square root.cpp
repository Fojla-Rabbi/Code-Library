bool perfect_square(ll n) {
    ll x = sqrtl(n);

    while(x * x > n) x--;
    while((x + 1) * (x + 1) <= n) x++;

    return x * x == n;
} 
