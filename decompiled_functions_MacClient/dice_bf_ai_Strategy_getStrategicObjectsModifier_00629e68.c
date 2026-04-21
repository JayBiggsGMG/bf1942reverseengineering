/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Strategy::getStrategicObjectsModifier
 * Entry: 00629e68
 * Naming: semantic
 */


/* dice::bf::ai::Strategy::getStrategicObjectsModifier(dice::bf::ai::AIStrategicObject::StrategicObjectType,
   dice::bf::ai::StatusMap::Status) const */

double __thiscall
dice::bf::ai::Strategy::getStrategicObjectsModifier(Strategy *this,int param_2,int param_3)

{
  return (double)*(float *)(this + param_2 * 4 + param_3 * 0x6c + 0x48);
}


