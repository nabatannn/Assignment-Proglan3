#include <iostream>
#include <algorithm>
#include <vector>
#include <cmath>
#include "include/triangles.hpp"

using namespace std;

namespace sim {
    Triangle::Triangle() {}
    Triangle::Triangle(Point2D t1, Point2D t2, Point2D t3) : _t1(t1), _t2(t2), _t3(t3) {}

    void Triangle::SetT1(Point2D t1) { _t1 = t1; }
    void Triangle::SetT2(Point2D t2) { _t2 = t2; }
    void Triangle::SetT3(Point2D t3) { _t3 = t3; }

    void Triangle::TriangleType() {
        auto dist = [](Point2D p1, Point2D p2) {
            return sqrt(pow(p1.GetX()-p2.GetX(), 2) + pow(p1.GetY()-p2.GetY(), 2) + pow(p1.GetZ()-p2.GetZ(), 2));
        };

        float s1 = dist(_t1, _t2);
        float s2 = dist(_t2, _t3);
        float s3 = dist(_t3, _t1);

        const float EPS = 1e-4; 
        vector<float> sides = {s1, s2, s3};
        sort(sides.begin(), sides.end());

        bool isSamaSisi = (abs(s1 - s2) < EPS && abs(s2 - s3) < EPS);
        bool isSamaKaki = (abs(s1 - s2) < EPS || abs(s2 - s3) < EPS || abs(s1 - s3) < EPS);
        bool isSikuSiku = (abs((sides[0]*sides[0] + sides[1]*sides[1]) - (sides[2]*sides[2])) < EPS);

        if (isSamaSisi) cout << "sama sisi" << endl;
        else if (isSamaKaki) cout << "sama kaki" << endl;
        else if (isSikuSiku) cout << "siku-siku" << endl;
        else cout << "sembarang" << endl;
    }
}