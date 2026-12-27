#include "Angle.hpp"
#include<numbers>
Angle Angle::fromDeg(double value){
	Angle a;
	double deg = value * std::numbers::pi / 180.0;
	a.radians = deg;
	return a;
}
Angle Angle::fromRad(double value){
	Angle a;
	a.radians = value;
	return a;
}
