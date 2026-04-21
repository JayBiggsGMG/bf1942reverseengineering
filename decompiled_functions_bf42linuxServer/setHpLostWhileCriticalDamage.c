// Original: setHpLostWhileCriticalDamage
// Cleaned: setHpLostWhileCriticalDamage
// Address: 0x0817B3E0


/* dice::ref2::world::Armor::setHpLostWhileCriticalDamage(float) */

void __thiscall dice::ref2::world::Armor::setHpLostWhileCriticalDamage(Armor *this,float param_1)

{
  if (this[0x110] == (Armor)0x0) {
    *(float *)(this + 0x11c) = param_1;
  }
  return;
}

