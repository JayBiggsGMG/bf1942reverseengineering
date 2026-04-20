// Original: getSpeedMagnitude
// Cleaned: getSpeedMagnitude
// Address: 0x085F1A80


/* dice::bf::ai::IPIMobileKnown::getSpeedMagnitude() */

longdouble __thiscall dice::bf::ai::IPIMobileKnown::getSpeedMagnitude(IPIMobileKnown *this)

{
  return SQRT((longdouble)*(float *)(this + 0x10) * (longdouble)*(float *)(this + 0x10) +
              (longdouble)*(float *)(this + 0xc) * (longdouble)*(float *)(this + 0xc) +
              (longdouble)*(float *)(this + 8) * (longdouble)*(float *)(this + 8));
}

