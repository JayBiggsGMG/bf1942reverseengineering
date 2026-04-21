// Original: setActiveEffectPersistance
// Cleaned: setActiveEffectPersistance
// Address: 0x0826A8F0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::ActiveKitPartTemplate::setActiveEffectPersistance(float) */

void __thiscall
dice::ref2::world::ActiveKitPartTemplate::setActiveEffectPersistance
          (ActiveKitPartTemplate *this,float param_1)

{
  *(float *)(this + 0x1a4) = _DAT_086644b4 * param_1;
  return;
}

