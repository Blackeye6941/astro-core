#include<iostream>
#include "SkyCoordinates.hpp"
#include "Angle.hpp"
#include<cmath>
#include<algorithm>

Angle angularSeparation(const SkyCoordinates& a, const SkyCoordinates& b) noexcept {
	return Angle::fromRad(std::acos(std::clamp(std::sin(a.dec.radian)*std::sin(b.dec.radian)+std::cos(a.dec.radian)*std::cos(b.dec.radian)*std::cos(a.ra.radian - b.ra.radian), -1.0, 1.0)));
}
