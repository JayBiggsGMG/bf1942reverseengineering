// Original: setCoolingFactor
// Cleaned: setCoolingFactor
// Address: 0x0826A8D0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::ActiveKitPartTemplate::setCoolingFactor(float) */

void __thiscall
dice::ref2::world::ActiveKitPartTemplate::setCoolingFactor
          (ActiveKitPartTemplate *this,float param_1)

{
  *(float *)(this + 0x19c) = param_1 / _DAT_086644b4;
  return;
}

