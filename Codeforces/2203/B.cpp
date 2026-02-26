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

void print_vector(const vector<pii>& v) {
  std::cout << "Printing vector of size:" << sz(v) << std::endl;
  for(auto i : v) {
    std::cout << i.first << ", " << i.second << " ";
  }
  std::cout << std::endl;
}

int fx(const std::string &s) {
  int sumv = 0;
  for(auto it : s) {
    sumv += it - '0';
  }
  return sumv;
}

int tot_req(std::vector<pii> &v, int i, int sum_right_now) {
  if(sum_right_now < 10) return 0;
  else if(i == v.size()) return INT_MAX - 500000;
  else if(v[i].second == 0) {
    return std::min(1 + tot_req(v, i+1, sum_right_now - (v[i].first - 1)), tot_req(v, i+1, sum_right_now));
  }
  else return 1 + tot_req(v, i+1, sum_right_now - v[i].first);
}

int solver(std::string &s) {
  int sum = 0;
  std::vector<std::pair<int, int>> v;
  for(int i = 0; i < (int)s.size(); i++) {
    v.push_back(std::make_pair(s[i] - '0', i));
    sum += s[i] - '0';
  }
  std::sort(v.begin(), v.end());
  std::reverse(v.begin(), v.end());
  return tot_req(v, 0, sum);
}

void solve() {
  std::string s;
  std::cin >> s;
  std::cout << solver(s) << std::endl;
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