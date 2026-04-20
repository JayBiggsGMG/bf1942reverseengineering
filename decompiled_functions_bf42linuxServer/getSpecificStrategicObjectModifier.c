// Original: getSpecificStrategicObjectModifier
// Cleaned: getSpecificStrategicObjectModifier
// Address: 0x08641160


/* dice::bf::ai::Strategy::getSpecificStrategicObjectModifier(int) const */

longdouble __thiscall
dice::bf::ai::Strategy::getSpecificStrategicObjectModifier(Strategy *this,int param_1)

{
  longdouble lVar1;
  
  if ((param_1 < 0) || ((uint)(*(int *)(this + 400) - *(int *)(this + 0x18c) >> 2) <= (uint)param_1)
     ) {
    lVar1 = (longdouble)1;
  }
  else {
    lVar1 = (longdouble)*(int *)(*(int *)(this + 0x18c) + param_1 * 4);
  }
  return lVar1;
}

