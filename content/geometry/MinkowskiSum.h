/**
 * Author: Justin Cahuzac
 * Date: 20 Frimaire de l’an 235
 * License: CC0
 * Source : my brain
 * Description: Minkowski Sum of two polygons {(x + y) for x in p1, y in p2}
 * Time: O(N\log(N))
 * Status: stress-tested
 */

#include "Point.h"
#include "ConvexHull.h"

vector <P> minkowski_sum(vector <P> p1, vector <P> p2) {
    p1 = convexHull(p1), p2 = convexHull(p2);
    P cur = p1[0] + p2[0];
    vector <P> res(1, cur);
    int n1 = sz(p1), n2 = sz(p2);
    p1.push_back(p1[0]), p2.push_back(p2[0]);
    int j = 0;
    rep (i, 0, n1 + 1) {
        while (j < n2 && (i == n1 || (p1[i + 1] - p1[i]).cross(p2[j + 1] - p2[j]) < 0))
            res.push_back(cur = cur + p2[j + 1] - p2[j]), j ++;
        if (i < n1)
            res.push_back(cur = cur + p1[i + 1] - p1[i]);
    }
    return convexHull(res);
}
