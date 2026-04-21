// Original: setBurstFrequency
// Cleaned: setBurstFrequency
// Address: 0x0826ACC0


/* dice::ref2::world::ActiveKitPartTemplate::setBurstFrequency(float) */

void __thiscall
dice::ref2::world::ActiveKitPartTemplate::setBurstFrequency
          (ActiveKitPartTemplate *this,float param_1)

{
  *(float *)(this + 400) = 1.0 / param_1;
  return;
}

