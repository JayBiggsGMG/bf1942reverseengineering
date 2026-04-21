// Original: getSpeedMagnitude
// Cleaned: getSpeedMagnitude
// Address: 0x085F1EC0


/* dice::bf::ai::IPIMobileReal::getSpeedMagnitude() */

longdouble __thiscall dice::bf::ai::IPIMobileReal::getSpeedMagnitude(IPIMobileReal *this)

{
  float *pfVar1;
  
  pfVar1 = (float *)(**(code **)(*(int *)this + 0x14))(this);
  return SQRT((longdouble)pfVar1[2] * (longdouble)pfVar1[2] +
              (longdouble)pfVar1[1] * (longdouble)pfVar1[1] +
              (longdouble)*pfVar1 * (longdouble)*pfVar1);
}

