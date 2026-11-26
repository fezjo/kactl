// Source: https://github.com/jonh14lk/kactl/blob/54a3ed1f99fa0424bf2a0beef543c143abae579a/content/various/ternarysearch.cpp
double eps = 1e-9;
while (r - l > eps) {
  double m1 = l + (r - l) / 3;
  double m2 = r - (r - l) / 3;
  double f1 = f(m1);
  double f2 = f(m2);
  if (f1 < f2)
    l = m1;
  else
    r = m2;
}
return f(l);  // o maximo de f(l)