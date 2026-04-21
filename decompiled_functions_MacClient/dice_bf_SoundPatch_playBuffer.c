/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatch::playBuffer
 * Entry: 003cbdc0
 * Naming: semantic
 */


/* dice::bf::SoundPatch::playBuffer(unsigned int) */

void __thiscall dice::bf::SoundPatch::playBuffer(SoundPatch *this,uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  iVar1 = param_1 * 4;
  if (*(int *)(*(int *)(this + 0x20) + iVar1) != 0) {
    uVar3 = param_1 >> 3 & 0x1ffffffc;
    puVar4 = (uint *)(*(int *)(this + 0x2c) + uVar3);
    uVar2 = 1 << (param_1 & 0x1f);
    if (((*(uint *)(uVar3 + *(int *)(this + 0x2c)) & uVar2) == 0) ||
       (*(char *)(*(int *)(*(int *)(this + 0x20) + iVar1) + 0xc) == '\0')) {
      *puVar4 = *puVar4 | uVar2;
      puVar4 = (uint *)(uVar3 + *(int *)(this + 0x38));
      if (((*puVar4 & uVar2) == 0) ||
         ((*(char *)(*(int *)(*(int *)(this + 0x20) + iVar1) + 0xc) != '\0' &&
          (*(float *)(this + 0x6c) < 0.0)))) {
        *puVar4 = *puVar4 | uVar2;
        SoundManager::add((BufferId *)(*(int *)(this + 8) + iVar1),
                          *(SoundId **)(*(int *)(this + 0x14) + iVar1));
        SoundManager::activate(*(SoundId **)(*(int *)(this + 0x14) + iVar1));
        SoundManager::play(*(SoundId **)(*(int *)(this + 0x14) + iVar1));
      }
    }
  }
  return;
}


