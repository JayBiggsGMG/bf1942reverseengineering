/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Armor::setWaterDamageDelay
 * Entry: 0082bdec
 * Naming: semantic
 */


/* dice::ref2::world::Armor::setWaterDamageDelay(float) */

void __thiscall dice::ref2::world::Armor::setWaterDamageDelay(Armor *this,float param_1)

{
  *(float *)(this + 0xe4) = param_1;
  *(float *)(this + 0xec) = param_1;
  return;
}


