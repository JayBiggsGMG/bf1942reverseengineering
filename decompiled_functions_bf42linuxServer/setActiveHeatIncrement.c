// Original: setActiveHeatIncrement
// Cleaned: setActiveHeatIncrement
// Address: 0x0826A890


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::ActiveKitPartTemplate::setActiveHeatIncrement(float) */

void __thiscall
dice::ref2::world::ActiveKitPartTemplate::setActiveHeatIncrement
          (ActiveKitPartTemplate *this,float param_1)

{
  *(float *)(this + 0x194) = param_1 / _DAT_086644b4;
  return;
}

