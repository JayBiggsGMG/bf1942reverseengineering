/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatch::setRandomPlay
 * Entry: 003cbae0
 * Naming: semantic
 */


/* dice::bf::SoundPatch::setRandomPlay(unsigned int) */

void __thiscall dice::bf::SoundPatch::setRandomPlay(SoundPatch *this,uint param_1)

{
  if (*(uint *)(this + 4) <= param_1) {
    return;
  }
  *(uint *)(this + 0x48) = param_1;
  return;
}


