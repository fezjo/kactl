/**
 * Author: Olaf Surgut
 * Date: 2025-07-29
 * License: CC0
 * Source: God
 * Description: 3D Point primitives
 * Status: compiles, rotate/len/theta spot-checked (the rest not tested)
 */

using D=ld;
struct P { 
    array<D, 3> v; 
    auto operator<=>(P const&p) const = default;
};
#define X v[0] // (rarely used as a variable name, unlike x, y, z)
#define Y v[1]
#define Z v[2]

const D eps = 1e-9L;
int sgn(D v) { return (v > +eps) - (v < -eps); }

P operator+ (P a, P b) { rep(i,0,3) a.v[i] += b.v[i]; return a; }
P operator- (P a, P b) { rep(i,0,3) a.v[i] -= b.v[i]; return a; }
P operator* (P a, D v) { rep(i,0,3) a.v[i] *= v; return a; }
P operator/ (P a, D v) { rep(i,0,3) a.v[i] /= v; return a; }

D dot(P a, P b) { return a.X*b.X + a.Y*b.Y + a.Z*b.Z; }
P det(P a, P b) { return { a.Y*b.Z-a.Z*b.Y, a.Z*b.X-a.X*b.Z, a.X*b.Y-a.Y*b.X }; }
D len(P v) { return sqrt(dot(v,v)); }
D phi(P v) { return atan2(v.Y, v.X); }
D theta(P v) { return atan2(hypot(v.X,v.Y),v.Z); }
P unit(P v) { return v / len(v); }
P rotate(P v, P axis, D angle) { // ccw around axis
    D s = sin(angle), c = cos(angle); P u = unit(axis);
    return u*dot(v,u)*(1-c)+v*c-det(v,u)*s; }
