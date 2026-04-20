/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatch::play
 * Entry: 003cb860
 * Naming: semantic
 */


/* dice::bf::SoundPatch::play() */

void __thiscall dice::bf::SoundPatch::play(SoundPatch *this)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  
  if (this[0x45] == (SoundPatch)0x0) {
    if (*(int *)(this + 0xc0) == 0) {
      uVar3 = SoundPatchManager::add(this);
      *(undefined4 *)(this + 0xc0) = uVar3;
    }
    this[0x44] = (SoundPatch)0x1;
    *(float *)(this + 0x68) = 0.0;
    *(float *)(this + 0x6c) = -1.0;
    this[0x74] = (SoundPatch)0x0;
    this[0x75] = (SoundPatch)0x1;
    cVar4 = isLooping(this);
    if (cVar4 != '\0') {
      this[0x45] = (SoundPatch)0x1;
    }
    for (uVar5 = 0; uVar5 < *(uint *)(this + 4); uVar5 = uVar5 + 1) {
      uVar2 = uVar5 >> 3 & 0x1ffffffc;
      uVar1 = 1 << (uVar5 & 0x1f);
      *(uint *)(*(int *)(this + 0x2c) + uVar2) = *(uint *)(uVar2 + *(int *)(this + 0x2c)) & ~uVar1;
      *(uint *)(*(int *)(this + 0x38) + uVar2) = *(uint *)(uVar2 + *(int *)(this + 0x38)) & ~uVar1;
    }
    if (*(int *)(this + 0x48) != 0) {
      randomizeBuffers(this);
    }
  }
  return;
}


