#include <bits/stdc++.h>

template<typename T, typename Callable = std::multiplies<T>>
T binExp(T a, long long b, Callable Op = Callable{}, T identity = T{1}) { 
  T ans = identity;
  while (b > 0) {
    if (b & 1) ans = Op(ans, a);
    a = Op(a, a);
    b >>= 1;
  }
  return ans;
}

void test_int() {
  assert(binExp(2, 10) == 1024);
  assert(binExp(2, 10, [](int x, int y) { return (x * 1LL * y) % 3; }) == 1);
  assert(binExp(2, 1001, [](int x, int y) { return (x * 1LL * y) % 3; }) == 2);
}

void test_string() {
  assert(binExp(std::string("a"), 3, [](std::string x, std::string y) {return x + y;}, std::string("")) == "aaa");
  assert(binExp(std::string("ab"), 2, [](std::string x, std::string y) {return x + y;}, std::string("")) == "abab");
}

void test_matrix() {
  using matrix = std::vector<std::vector<int>>;
  auto matmul = [](matrix a, matrix b) {
    int n = a.size(), m = b[0].size(), p = b.size();
    matrix c(n, std::vector<int>(m));
    for (int i = 0; i < n; i++) {
      for (int j = 0; j < m; j++) {
        for (int k = 0; k < p; k++) {
          c[i][j] += a[i][k] * b[k][j];
        }
      }
    }
    return c;
  };
  matrix A{{1, 1}, {1, 0}};
  matrix identity{{1, 0}, {0, 1}};
  matrix A2 = binExp(A, 2, matmul, identity);
  assert((A2 == matrix{{2, 1}, {1, 1}}));
}

int main() {
  test_int();
  test_string();
  test_matrix();
}