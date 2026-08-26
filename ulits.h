/*
 * MIT License
 *
 * Copyright (c) 2026 Andreas Hartl-Bachinger
 *
 * Permission is hereby granted, free of charge, to any person obtaining a copy
 * of this software and associated documentation files (the "Software"), to deal
 * in the Software without restriction, including without limitation the rights
 * to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
 * copies of the Software, and to permit persons to whom the Software is
 * furnished to do so, subject to the following conditions:
 *
 * The above copyright notice and this permission notice shall be included in all
 * copies or substantial portions of the Software.
 *
 * THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
 * IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
 * FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
 * AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
 * LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
 * OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
 * SOFTWARE.
**/

#ifndef UNITS_H_INCLUDED
#define UNITS_H_INCLUDED

#ifndef _BASE_TYPE
#define _BASE_TYPE double
#endif

namespace ulits {

#define UNITS_SCALED_LITERAL(suffix, factor)                         \
  constexpr _BASE_TYPE operator"" suffix(long double value) {        \
    return static_cast<_BASE_TYPE>(value * (factor));                \
  }                                                                  \
  constexpr _BASE_TYPE operator"" suffix(unsigned long long value) { \
    return static_cast<_BASE_TYPE>(value * (factor));                \
  }

// Force, returned in newtons.
UNITS_SCALED_LITERAL(_uN, 1.0e-6L)
UNITS_SCALED_LITERAL(_mN, 1.0e-3L)
UNITS_SCALED_LITERAL(_N, 1.0L)
UNITS_SCALED_LITERAL(_kN, 1.0e3L)
UNITS_SCALED_LITERAL(_MN, 1.0e6L)

// Voltage, returned in volts.
UNITS_SCALED_LITERAL(_uV, 1.0e-6L)
UNITS_SCALED_LITERAL(_mV, 1.0e-3L)
UNITS_SCALED_LITERAL(_V, 1.0L)
UNITS_SCALED_LITERAL(_kV, 1.0e3L)

// Current, returned in amperes.
UNITS_SCALED_LITERAL(_uA, 1.0e-6L)
UNITS_SCALED_LITERAL(_mA, 1.0e-3L)
UNITS_SCALED_LITERAL(_A, 1.0L)
UNITS_SCALED_LITERAL(_kA, 1.0e3L)

// Resistance, returned in ohms.
UNITS_SCALED_LITERAL(_uOhm, 1.0e-6L)
UNITS_SCALED_LITERAL(_mOhm, 1.0e-3L)
UNITS_SCALED_LITERAL(_Ohm, 1.0L)
UNITS_SCALED_LITERAL(_kOhm, 1.0e3L)
UNITS_SCALED_LITERAL(_MOhm, 1.0e6L)

// Conductance, returned in siemens.
UNITS_SCALED_LITERAL(_uS, 1.0e-6L)
UNITS_SCALED_LITERAL(_mS, 1.0e-3L)
UNITS_SCALED_LITERAL(_S, 1.0L)

// Capacitance, returned in farads.
UNITS_SCALED_LITERAL(_pF, 1.0e-12L)
UNITS_SCALED_LITERAL(_nF, 1.0e-9L)
UNITS_SCALED_LITERAL(_uF, 1.0e-6L)
UNITS_SCALED_LITERAL(_mF, 1.0e-3L)
UNITS_SCALED_LITERAL(_F, 1.0L)

// Inductance, returned in henries.
UNITS_SCALED_LITERAL(_nH, 1.0e-9L)
UNITS_SCALED_LITERAL(_uH, 1.0e-6L)
UNITS_SCALED_LITERAL(_mH, 1.0e-3L)
UNITS_SCALED_LITERAL(_H, 1.0L)

// Electric charge, returned in coulombs.
UNITS_SCALED_LITERAL(_uC, 1.0e-6L)
UNITS_SCALED_LITERAL(_mC, 1.0e-3L)
UNITS_SCALED_LITERAL(_C, 1.0L)
UNITS_SCALED_LITERAL(_mAh, 3.6L)
UNITS_SCALED_LITERAL(_Ah, 3.6e3L)

// Power, returned in watts.
UNITS_SCALED_LITERAL(_uW, 1.0e-6L)
UNITS_SCALED_LITERAL(_mW, 1.0e-3L)
UNITS_SCALED_LITERAL(_W, 1.0L)
UNITS_SCALED_LITERAL(_kW, 1.0e3L)
UNITS_SCALED_LITERAL(_MW, 1.0e6L)

// Energy, returned in joules.
UNITS_SCALED_LITERAL(_mJ, 1.0e-3L)
UNITS_SCALED_LITERAL(_J, 1.0L)
UNITS_SCALED_LITERAL(_kJ, 1.0e3L)
UNITS_SCALED_LITERAL(_MJ, 1.0e6L)
UNITS_SCALED_LITERAL(_Wh, 3.6e3L)
UNITS_SCALED_LITERAL(_kWh, 3.6e6L)
UNITS_SCALED_LITERAL(_MWh, 3.6e9L)

// Frequency, returned in hertz.
UNITS_SCALED_LITERAL(_mHz, 1.0e-3L)
UNITS_SCALED_LITERAL(_Hz, 1.0L)
UNITS_SCALED_LITERAL(_kHz, 1.0e3L)
UNITS_SCALED_LITERAL(_MHz, 1.0e6L)
UNITS_SCALED_LITERAL(_GHz, 1.0e9L)

// Time, returned in seconds.
UNITS_SCALED_LITERAL(_ns, 1.0e-9L)
UNITS_SCALED_LITERAL(_us, 1.0e-6L)
UNITS_SCALED_LITERAL(_ms, 1.0e-3L)
UNITS_SCALED_LITERAL(_s, 1.0L)
UNITS_SCALED_LITERAL(_min, 60.0L)
UNITS_SCALED_LITERAL(_h, 3.6e3L)
UNITS_SCALED_LITERAL(_day, 8.64e4L)

// Length, returned in metres.
UNITS_SCALED_LITERAL(_nm, 1.0e-9L)
UNITS_SCALED_LITERAL(_um, 1.0e-6L)
UNITS_SCALED_LITERAL(_mm, 1.0e-3L)
UNITS_SCALED_LITERAL(_cm, 1.0e-2L)
UNITS_SCALED_LITERAL(_m, 1.0L)
UNITS_SCALED_LITERAL(_km, 1.0e3L)
UNITS_SCALED_LITERAL(_in, 0.0254L)
UNITS_SCALED_LITERAL(_ft, 0.3048L)
UNITS_SCALED_LITERAL(_yd, 0.9144L)
UNITS_SCALED_LITERAL(_mi, 1609.344L)

// Area, returned in square metres.
UNITS_SCALED_LITERAL(_mm2, 1.0e-6L)
UNITS_SCALED_LITERAL(_cm2, 1.0e-4L)
UNITS_SCALED_LITERAL(_m2, 1.0L)
UNITS_SCALED_LITERAL(_km2, 1.0e6L)

// Volume, returned in cubic metres.
UNITS_SCALED_LITERAL(_mm3, 1.0e-9L)
UNITS_SCALED_LITERAL(_cm3, 1.0e-6L)
UNITS_SCALED_LITERAL(_mL, 1.0e-6L)
UNITS_SCALED_LITERAL(_L, 1.0e-3L)
UNITS_SCALED_LITERAL(_m3, 1.0L)

// Mass, returned in kilograms.
UNITS_SCALED_LITERAL(_ug, 1.0e-9L)
UNITS_SCALED_LITERAL(_mg, 1.0e-6L)
UNITS_SCALED_LITERAL(_g, 1.0e-3L)
UNITS_SCALED_LITERAL(_kg, 1.0L)
UNITS_SCALED_LITERAL(_t, 1.0e3L)
UNITS_SCALED_LITERAL(_oz, 0.028349523125L)
UNITS_SCALED_LITERAL(_lb, 0.45359237L)

// Pressure, returned in pascals.
UNITS_SCALED_LITERAL(_Pa, 1.0L)
UNITS_SCALED_LITERAL(_hPa, 1.0e2L)
UNITS_SCALED_LITERAL(_kPa, 1.0e3L)
UNITS_SCALED_LITERAL(_MPa, 1.0e6L)
UNITS_SCALED_LITERAL(_mbar, 1.0e2L)
UNITS_SCALED_LITERAL(_bar, 1.0e5L)
UNITS_SCALED_LITERAL(_psi, 6894.757293168L)

// Torque, returned in newton-metres.
UNITS_SCALED_LITERAL(_mNm, 1.0e-3L)
UNITS_SCALED_LITERAL(_Nm, 1.0L)
UNITS_SCALED_LITERAL(_kNm, 1.0e3L)

// Speed, returned in metres per second.
UNITS_SCALED_LITERAL(_mps, 1.0L)
UNITS_SCALED_LITERAL(_kmph, 1.0L / 3.6L)
UNITS_SCALED_LITERAL(_mph, 0.44704L)
UNITS_SCALED_LITERAL(_knot, 0.514444444444444444L)

// Acceleration, returned in metres per second squared.
UNITS_SCALED_LITERAL(_mps2, 1.0L)
UNITS_SCALED_LITERAL(_g0, 9.80665L)

// Angles and rotational speed, returned in radians and radians/second.
UNITS_SCALED_LITERAL(_rad, 1.0L)
UNITS_SCALED_LITERAL(_deg, 0.017453292519943295769L)
UNITS_SCALED_LITERAL(_radps, 1.0L)
UNITS_SCALED_LITERAL(_rpm, 0.10471975511965977462L)

// Temperature values. Use celsius_to_kelvin() when conversion is required.
UNITS_SCALED_LITERAL(_K, 1.0L)
UNITS_SCALED_LITERAL(_degC, 1.0L)

// Volumetric flow, returned in cubic metres per second.
UNITS_SCALED_LITERAL(_m3ps, 1.0L)
UNITS_SCALED_LITERAL(_Lps, 1.0e-3L)
UNITS_SCALED_LITERAL(_Lpm, 1.0e-3L / 60.0L)

#undef UNITS_SCALED_LITERAL

}  // namespace ulits

#endif  // UNITS_H_INCLUDED
