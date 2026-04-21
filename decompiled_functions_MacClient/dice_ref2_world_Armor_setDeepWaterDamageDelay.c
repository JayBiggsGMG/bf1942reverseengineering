/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Armor::setDeepWaterDamageDelay
 * Entry: 0082bdc8
 * Naming: semantic
 */


/* dice::ref2::world::Armor::setDeepWaterDamageDelay(float) */

void __thiscall dice::ref2::world::Armor::setDeepWaterDamageDelay(Armor *this,float param_1)

{
  *(float *)(this + 0x13c) = param_1;
  *(float *)(this + 0x140) = param_1;
  return;
}


