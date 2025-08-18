vector<ll>prime;
void sieve(ll n)
{
    vector<bool> isPrime(n + 1, true);
    isPrime[0] = isPrime[1] = false;

    for (i = 3; i * i <= n; i += 2)
    {
        if (isPrime[i])
            for (j = i * i; j <= n; j += 2 * i)
                isPrime[j] = false;
    }
}
