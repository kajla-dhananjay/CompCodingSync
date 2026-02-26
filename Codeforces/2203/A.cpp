#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define vi vector<int>
#define vll vector<ll>
#define vvi vector<vi>
#define pii pair<int, int>
#define pll pair<ll, ll>
#define si set<int>
#define sll set<ll>
#define mii map<int, int>
#define mll map<ll, ll>
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()

void print_vector(const vector<int>& v) {
  std::cout << "Printing vector of size:" << sz(v) << std::endl;
  for(int i : v) {
    std::cout << i << " ";
  }
  std::cout << std::endl;
}

void solve() {
  ll n, m, d;
  std::cin >> n >> m >> d;
  ll k = d/m + 1;
  std::cout << ((n % k == 0) ? n/k : (n/k) + 1) << std::endl;
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);
  
  int T;
  cin >> T;
  while (T--) {
    solve();
  }
  return 0;
}