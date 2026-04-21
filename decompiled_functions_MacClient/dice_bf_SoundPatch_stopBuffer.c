/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatch::stopBuffer
 * Entry: 003cba3c
 * Naming: semantic
 */


/* dice::bf::SoundPatch::stopBuffer(unsigned int) */

void __thiscall dice::bf::SoundPatch::stopBuffer(SoundPatch *this,uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = *(int *)(*(int *)(this + 0x20) + param_1 * 4);
  if (iVar1 != 0) {
    uVar3 = param_1 >> 3 & 0x1ffffffc;
    uVar2 = 1 << (param_1 & 0x1f);
    if (((*(uint *)(*(int *)(this + 0x2c) + uVar3) & uVar2) != 0) &&
       (*(char *)(iVar1 + 0xc) != '\0')) {
      SoundManager::removeSound(*(SoundId **)(*(int *)(this + 0x14) + param_1 * 4));
      *(uint *)(*(int *)(this + 0x2c) + uVar3) = *(uint *)(uVar3 + *(int *)(this + 0x2c)) & ~uVar2;
    }
  }
  return;
}


