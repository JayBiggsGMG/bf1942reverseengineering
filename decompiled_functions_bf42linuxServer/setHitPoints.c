// Original: setHitPoints
// Cleaned: setHitPoints
// Address: 0x08179730


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::Armor::setHitPoints(float) */

void __thiscall dice::ref2::world::Armor::setHitPoints(Armor *this,float param_1)

{
  if ((this[0x12a] != (Armor)0x0) || (this[0x110] != (Armor)0x1)) {
    if (param_1 <= _DAT_08674608) {
      param_1 = 0.0;
    }
    status(this,param_1);
    *(float *)(this + 0x38) = param_1;
    if (*(float *)(this + 0x3c) < param_1) {
      *(float *)(this + 0x3c) = param_1;
    }
  }
  return;
}

