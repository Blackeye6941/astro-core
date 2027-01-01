#include<iostream>
#include "SkyCoordinates.hpp"
#include "Angle.hpp"
#include<cmath>

Angle AngularSeperation(const SkyCoordinates& a, const SkyCoordinates& b) const noexcept {
	return Angle::fromRad(std::acos(std::sin(a.dec.radian)*std::sin(b.dec.radian)+std::cos(a.dec.radian)*std::cos(b.dec.radian)*std::cos(a.ra.radian - b.ra.radian)));
}
