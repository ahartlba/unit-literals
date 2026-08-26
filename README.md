# unit-literals

SI Unit literals for C++.

Directly work with SI units using the `ulits.h` header.
By directly using the units in the code you can

- Reduce conversion errors 
- Improve code readability

Here is how:

```c++
auto force = 10_kN;
const double voltage = 12.8_V;
const float current = 5_mA;
```
