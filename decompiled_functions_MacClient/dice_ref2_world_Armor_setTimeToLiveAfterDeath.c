/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Armor::setTimeToLiveAfterDeath
 * Entry: 008c1d64
 * Naming: semantic
 */


/* dice::ref2::world::Armor::setTimeToLiveAfterDeath(float) */

void __thiscall dice::ref2::world::Armor::setTimeToLiveAfterDeath(Armor *this,float param_1)

{
  *(float *)(this + 0xdc) = param_1;
  return;
}


