/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Strategy::setStrategicObjectsModifier
 * Entry: 00629de0
 * Naming: semantic
 */


/* dice::bf::ai::Strategy::setStrategicObjectsModifier(dice::bf::ai::AIStrategicObject::StrategicObjectType,
   float) */

void __thiscall
dice::bf::ai::Strategy::setStrategicObjectsModifier(double param_1,Strategy *this,int param_3)

{
  param_3 = param_3 * 4;
  *(float *)(this + param_3 + 0x48) = (float)param_1;
  *(float *)(this + param_3 + 0xb4) = (float)param_1;
  *(float *)(this + param_3 + 0x120) = (float)param_1;
  return;
}


