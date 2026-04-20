/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Armor::setHpLostWhileCriticalDamage
 * Entry: 0082be10
 * Naming: semantic
 */


/* dice::ref2::world::Armor::setHpLostWhileCriticalDamage(float) */

void __thiscall dice::ref2::world::Armor::setHpLostWhileCriticalDamage(Armor *this,float param_1)

{
  if (this[0x110] != (Armor)0x0) {
    return;
  }
  *(float *)(this + 0x11c) = param_1;
  return;
}


