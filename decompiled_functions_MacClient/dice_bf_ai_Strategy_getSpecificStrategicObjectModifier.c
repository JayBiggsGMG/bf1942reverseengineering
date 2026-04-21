/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Strategy::getSpecificStrategicObjectModifier
 * Entry: 0062a058
 * Naming: semantic
 */


/* dice::bf::ai::Strategy::getSpecificStrategicObjectModifier(int) const */

double __thiscall
dice::bf::ai::Strategy::getSpecificStrategicObjectModifier(Strategy *this,int param_1)

{
  float fVar1;
  
  if ((param_1 < 0) || (*(uint *)(this + 400) <= (uint)param_1)) {
    fVar1 = 1.0;
  }
  else {
    fVar1 = (float)((double)CONCAT44(0x43300000,
                                     *(uint *)(*(int *)(this + 0x18c) + param_1 * 4) ^ 0x80000000) -
                   4503601774854144.0);
  }
  return (double)fVar1;
}


