// Original: getStrategicObjectsModifier
// Cleaned: getStrategicObjectsModifier
// Address: 0x08641050


/* dice::bf::ai::Strategy::getStrategicObjectsModifier(dice::bf::ai::AIStrategicObject::StrategicObjectType,
   dice::bf::ai::StatusMap::Status) const */

longdouble __thiscall
dice::bf::ai::Strategy::getStrategicObjectsModifier(Strategy *this,int param_2,int param_3)

{
  return (longdouble)*(float *)(this + (param_3 * 0x1b + param_2) * 4 + 0x48);
}

