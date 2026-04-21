/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::setAIDeviation
 * Entry: 000ec3c8
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::setAIDeviation(float) */

void __thiscall dice::ref2::world::FireArms::setAIDeviation(FireArms *this,float param_1)

{
  double dVar1;
  
  dVar1 = (double)param_1;
  *(float *)(this + 0x198) = param_1;
  (**(code **)(*(int *)this + 0x168))(this,0);
  *(float *)(this + 0x198) = (float)dVar1;
  return;
}


