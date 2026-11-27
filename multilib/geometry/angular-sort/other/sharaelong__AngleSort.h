// Source: https://github.com/sharaelong/kactl/blob/c1070b8644b4f6bdd0dc40b947b08de87c7c6064/content/geometry/AngleSort.h
/**
 * Author:
 * Description: Possible to sort without consider quadrant. If angle is same then sorted by distance.
 */
#pragma once

sort(a, a+n, [&](const pnt &a, const pnt &b){
    if((pi(a.x, a.y) > pi(0, 0)) ^ (pi(b.x, b.y) > pi(0, 0))) return pi(a.x, a.y) > pi(b.x, b.y);
    if(ccw(a, b) != 0) return ccw(a, b) > 0;
    return hypot(a) < hypot(b);
});
