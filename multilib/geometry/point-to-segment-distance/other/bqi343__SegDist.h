// Source: https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/geometry (13)/Primitives/SegDist.h
/**
 * Description: computes distance between $P$ and line (segment) $AB$
 * Source: own
 * Verification: https://open.kattis.com/problems/segmentdistance
 */

#include "Point.h"

T lineDist(const P& p, const Line& l) { 
	return abs(cross(p,l.f,l.s))/abs(l.f-l.s); }
T segDist(const P& p, const Line& l) {
	if (dot(l.f,p,l.s) <= 0) return abs(p-l.f);
	if (dot(l.s,p,l.f) <= 0) return abs(p-l.s);
	return lineDist(p,l); }