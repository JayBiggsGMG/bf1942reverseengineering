/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatchTemplate::volume
 * Entry: 003d3150
 * Naming: semantic
 */


/* dice::bf::SoundPatchTemplate::volume(float) */

void __thiscall dice::bf::SoundPatchTemplate::volume(SoundPatchTemplate *this,float param_1)

{
  *(float *)(*(int *)(this + 4) + 0x14) = param_1;
  return;
}


