// Original: setPassiveHeatIncrement
// Cleaned: setPassiveHeatIncrement
// Address: 0x0826A8B0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::ActiveKitPartTemplate::setPassiveHeatIncrement(float) */

void __thiscall
dice::ref2::world::ActiveKitPartTemplate::setPassiveHeatIncrement
          (ActiveKitPartTemplate *this,float param_1)

{
  *(float *)(this + 0x198) = param_1 / _DAT_086644b4;
  return;
}

