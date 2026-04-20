/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatchTemplate::pan
 * Entry: 003d315c
 * Naming: semantic
 */


/* dice::bf::SoundPatchTemplate::pan(float) */

void __thiscall dice::bf::SoundPatchTemplate::pan(SoundPatchTemplate *this,float param_1)

{
  *(float *)(*(int *)(this + 4) + 0x18) = param_1;
  return;
}


