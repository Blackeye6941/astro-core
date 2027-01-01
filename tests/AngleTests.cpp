#include<iostream>
#include "SkyCoordinates.hpp"
#include "Angle.hpp"
#include "Vec3.hpp"
#include<cmath>
#include<numbers>
#include<cassert>
int main(){
	Angle a = Angle::fromDeg(180.0);
	Angle b = Angle::fromRad(std::numbers::pi);
	assert(a.radian == b.radian);
	Angle c = Angle::fromRad(2);
	double deg = c.toDegree();
	double min = c.toArcMinutes();
	double sec = c.toArcSeconds();
	assert(std::abs(c.toDegree() - 2 * 180.0 / std::numbers::pi) < 1e-9);
	assert(std::abs(c.toDegree() * 60 - min) < 1e-9);
	assert(std::abs(c.toDegree() * 3600 - sec) < 1e-9);
	assert((12.0 - a.toHours()) < 1e-9);

	SkyCoordinates sirius;
	double ra = 6 + 45.0/60 + 8.9/3600;
	sirius.ra = Angle::fromDeg(ra * 15);
	double dec = -(16+ 42.0/60 + 58.0/3600);
	sirius.dec = Angle::fromDeg(dec);

	SkyCoordinates vega;
	ra = 18 + 36.0/60 + 56.3/3600;
	dec = 38 + 47.0/60 + 1.0/3600;
	vega.ra = Angle::fromDeg(ra * 15);
	vega.dec = Angle::fromDeg(dec);



	std::cout<< "All test cases passed";
}
