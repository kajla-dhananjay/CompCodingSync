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

template<typename T>
void print_vector(const vector<T>& v) {
  std::cout << "Printing vector of size:" << sz(v) << std::endl;
  for(int i : v) {
    std::cout << i << " ";
  }
  std::cout << std::endl;
}


void print_vector(const vector<pll>& v) {
  std::cout << "Printing vector of size:" << sz(v) << std::endl;
  for(auto i : v) {
    std::cout << i.first << " " << i.second << std::endl;
  }
  std::cout << std::endl;
}

vll get_pow_2(ll x) {
    std::vector<ll> ans;
    for (int i = 0; i < 64; ++i) {
        if ((x >> i) & 1) {
            ans.push_back(1LL << i);
        }
    }
    return ans;
}

bool is_possible(vll &subset, ll tot, std::map<ll, ll> &mp) {
  // std::cerr << "In is possible for tot: " << tot << std::endl; 
  std::vector<pll> v;
  for(auto it : mp) {
    v.push_back({it.second, it.first});
  }
  std::sort(all(v));
  std::reverse(all(v));
  // print_vector(v);
  // print_vector(subset);
  ll total_carry = 0;
  for(auto it : v) {
    ll used  = it.first;
    ll candidate = it.second;
    // std::cout << used << " " << tot << " " << candidate << " " << total_carry << std::endl;
    if(used > tot) {
      total_carry += (used - tot) * candidate;
    } else {
      ll consume = total_carry / candidate;
      if(consume + used > tot) {
        total_carry -= (tot-used) * candidate;
      } else {
        total_carry -= consume * candidate;
      }
    }
    // std::cout << total_carry << std::endl;
  }
  for(auto it : subset) {
    
  }
  if(total_carry > 0) {
    // std::cerr << "RESULT for tot: " << tot << " is false" << std::endl;
    return false;
  }
    // std::cerr << "RESULT for tot: " << tot << " is true" << std::endl;
  return true;
}

void solve() {
  ll s, m;
  std::cin >> s >> m;
  vll subset = get_pow_2(m);
  std::sort(all(subset));
  std::reverse(all(subset));
  ll maxv = 0;
  std::map<ll, ll> mp;
  for(int i = 0; i < (int)subset.size(); i++) {
    if(s >= subset[i]) {
      ll used = s/subset[i];
      mp[subset[i]] = used;
      maxv = std::max(maxv, used);
      s = s % subset[i];
    }
  }
  if(s > 0) {
    std::cout << -1 << std::endl;
    return;
  }
  ll low = 0, hi = maxv;
  while(low < hi) {
    // std::cerr << low << " to " << hi << std::endl;
    if(low == hi - 1) {
      break;
    }
    ll midv = low + (hi - low)/2;
    // std::cerr << low << " " << midv << " " << hi << std::endl;
    if(is_possible(subset, midv, mp)) {
      hi = midv;
    } else {
      low = midv+1;
    }
  }
  std::cout << ((is_possible(subset, low, mp)) ? low : hi ) << std::endl;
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