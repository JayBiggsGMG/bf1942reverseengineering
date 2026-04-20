/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Armor::setLastHitPlayer
 * Entry: 0053507c
 * Naming: semantic
 */


/* dice::ref2::world::Armor::setLastHitPlayer(int) */

void __thiscall dice::ref2::world::Armor::setLastHitPlayer(Armor *this,int param_1)

{
  if ((param_1 != -1) && (this[0x110] == (Armor)0x0)) {
    *(int *)(this + 0x14) = param_1;
    *(float *)(this + 0x2c) = 2.0;
  }
  return;
}


