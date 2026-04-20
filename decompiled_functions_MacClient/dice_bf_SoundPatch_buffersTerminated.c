/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatch::buffersTerminated
 * Entry: 003cc650
 * Naming: semantic
 */


/* dice::bf::SoundPatch::buffersTerminated() */

SoundPatch __thiscall dice::bf::SoundPatch::buffersTerminated(SoundPatch *this)

{
  uint *puVar1;
  char cVar2;
  SoundPatch SVar3;
  uint uVar4;
  int iVar5;
  
  SVar3 = (SoundPatch)0x0;
  iVar5 = 0;
  for (uVar4 = 0; uVar4 < *(uint *)(this + 4); uVar4 = uVar4 + 1) {
    if (*(int *)(*(int *)(this + 0x20) + iVar5) != 0) {
      cVar2 = SoundManager::activate(*(SoundId **)(*(int *)(this + 0x14) + iVar5));
      if (cVar2 == '\0') {
        puVar1 = (uint *)(*(int *)(this + 0x2c) + (uVar4 >> 3 & 0x1ffffffc));
        *puVar1 = *puVar1 & ~(1 << (uVar4 & 0x1f));
      }
      else {
        SVar3 = (SoundPatch)0x1;
      }
    }
    iVar5 = iVar5 + 4;
  }
  this[0x75] = SVar3;
  return SVar3;
}


