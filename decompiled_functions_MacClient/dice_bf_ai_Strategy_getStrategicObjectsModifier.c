/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Strategy::getStrategicObjectsModifier
 * Entry: 00629dfc
 * Naming: semantic
 */


/* dice::bf::ai::Strategy::getStrategicObjectsModifier(dice::bf::ai::AIStrategicObject::StrategicObjectType)
   const */

double __thiscall dice::bf::ai::Strategy::getStrategicObjectsModifier(Strategy *this,int param_2)

{
  param_2 = param_2 * 4;
  return (double)((*(float *)(this + param_2 + 0x48) + 0.0 + *(float *)(this + param_2 + 0xb4) +
                  *(float *)(this + param_2 + 0x120)) / 3.0);
}


