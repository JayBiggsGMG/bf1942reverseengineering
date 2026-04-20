/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatch::updateNormalPlay
 * Entry: 003cc1b0
 * Naming: semantic
 */


/* dice::bf::SoundPatch::updateNormalPlay() */

void __thiscall dice::bf::SoundPatch::updateNormalPlay(SoundPatch *this)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = 0;
  while( true ) {
    if (*(uint *)(this + 4) <= uVar2) break;
    cVar1 = isActive(this,uVar2);
    if (cVar1 != '\0') {
      updateBuffer(this,uVar2);
    }
    uVar2 = uVar2 + 1;
  }
  return;
}


