/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatch::updateRandomPlay
 * Entry: 003cc218
 * Naming: semantic
 */


/* dice::bf::SoundPatch::updateRandomPlay() */

void __thiscall dice::bf::SoundPatch::updateRandomPlay(SoundPatch *this)

{
  uint *puVar1;
  
  for (puVar1 = *(uint **)(this + 0x5c);
      puVar1 != (uint *)(*(int *)(this + 0x5c) + *(int *)(this + 0x60) * 4); puVar1 = puVar1 + 1) {
    updateBuffer(this,*puVar1);
  }
  return;
}


