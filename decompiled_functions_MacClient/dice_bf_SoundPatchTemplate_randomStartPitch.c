/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatchTemplate::randomStartPitch
 * Entry: 003d31a4
 * Naming: semantic
 */


/* dice::bf::SoundPatchTemplate::randomStartPitch(float, float) */

void __thiscall
dice::bf::SoundPatchTemplate::randomStartPitch(SoundPatchTemplate *this,float param_1,float param_2)

{
  *(float *)(*(int *)(this + 4) + 0x24) = param_1;
  *(float *)(*(int *)(this + 4) + 0x28) = param_2;
  return;
}


