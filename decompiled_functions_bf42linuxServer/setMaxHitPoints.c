// Original: setMaxHitPoints
// Cleaned: setMaxHitPoints
// Address: 0x0817A6F0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::Armor::setMaxHitPoints(float) */

void __thiscall dice::ref2::world::Armor::setMaxHitPoints(Armor *this,float param_1)

{
  if (_DAT_086762e8 < param_1) {
    param_1 = _DAT_086762e8;
  }
  *(float *)(this + 0x3c) = param_1;
  return;
}

