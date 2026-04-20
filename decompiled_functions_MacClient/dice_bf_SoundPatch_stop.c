/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatch::stop
 * Entry: 003cb970
 * Naming: semantic
 */


/* dice::bf::SoundPatch::stop() */

void __thiscall dice::bf::SoundPatch::stop(SoundPatch *this)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  if (*(float *)(this + 0x6c) < 0.0) {
    iVar3 = 0;
    this[0x44] = (SoundPatch)0x0;
    *(float *)(this + 0x6c) = 0.0;
    for (uVar2 = 0; uVar2 < *(uint *)(this + 4); uVar2 = uVar2 + 1) {
      if (((*(int *)(*(int *)(this + 0x20) + iVar3) != 0) &&
          (*(char *)(*(int *)(*(int *)(this + 0x20) + iVar3) + 0xc) != '\0')) &&
         (cVar1 = hasTimeRelease(this,uVar2), cVar1 == '\0')) {
        stopBuffer(this,uVar2);
      }
      iVar3 = iVar3 + 4;
    }
    this[0x74] = (SoundPatch)0x1;
  }
  return;
}


