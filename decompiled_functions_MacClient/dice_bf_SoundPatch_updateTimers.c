/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatch::updateTimers
 * Entry: 003cc3c4
 * Naming: semantic
 */


/* dice::bf::SoundPatch::updateTimers(float) */

void __thiscall dice::bf::SoundPatch::updateTimers(SoundPatch *this,float param_1)

{
  *(float *)(this + 0x68) = *(float *)(this + 0x68) + param_1;
  if (0.0 <= *(float *)(this + 0x6c)) {
    *(float *)(this + 0x6c) = *(float *)(this + 0x6c) + param_1;
  }
  return;
}


