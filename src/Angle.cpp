#include "Angle.hpp"
#include<numbers>
Angle Angle::fromDeg(double value) noexcept {
	Angle a;
	double deg = value * std::numbers::pi / 180.0;
	a.radian = deg;
	return a;
}
Angle Angle::fromRad(double value) noexcept {
	Angle a;
	a.radian = value;
	return a;
}
double Angle::toDegree() const noexcept {
	return radian * 180.0 / std::numbers::pi;
}
double Angle::toArcMinutes() const noexcept {
	return toDegree() * 60;
}
double Angle::toArcSeconds() const noexcept {
	return toDegree() * 3600;
}
double Angle::toHours() const noexcept {
	return toDegree() / 15.0;
}
