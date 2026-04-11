#include <iostream>
#include <string>
#include <vector>
#include <math.h>

#include "include/point2d.hpp"
#include "include/triangles.hpp"

using namespace std;
using namespace sim;

int main(int argc, char ** argv)
{
    vector<Triangle> triangles;
    int N;

    if (!(cin >> N)) return 0;

    /*--------------------------
    Buat loop untuk membuat menginputkan data triangle (3 buah X Y Z data) ke dalam
    variable triangles
    --------------------------*/
    // Tambahkan di sini

for (int i = 0; i < N; ++i) {
        Point2D p[3];
        for (int j = 0; j < 3; ++j) {
            float x, y, z;
 
            if (cin >> x >> y >> z) {
                p[j] = Point2D(x, y, z);
            }
        }

        triangles.push_back(Triangle(p[0], p[1], p[2]));
}
    /*------------------------*/


    /*--------------------------
    Implementasikan kode untuk melakukan pengecekan apakah data pada variable triangles
    adalah "sama kaki", "sama sisi", "siku-siku", atau "sembarang"
    --------------------------*/
    // Tambahkan di sini
for (size_t i = 0; i < triangles.size(); ++i) {
    triangles[i].TriangleType();
}
    /*------------------------*/

    return 0;
}