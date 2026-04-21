/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneBuffer::getNumTonesPlaying
 * Entry: 003cddb8
 * Naming: semantic
 */


/* dice::bf::ToneBuffer::getNumTonesPlaying() */

longlong __thiscall dice::bf::ToneBuffer::getNumTonesPlaying(ToneBuffer *this)

{
  char cVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  lVar2 = 0;
  for (uVar3 = 0; uVar3 < *(uint *)(this + 0x20); uVar3 = uVar3 + 1) {
    if ((*(int **)(*(int *)(this + 0x1c) + iVar4) != (int *)0x0) &&
       (cVar1 = (**(code **)(**(int **)(*(int *)(this + 0x1c) + iVar4) + 0x14))(), cVar1 != '\0')) {
      lVar2 = lVar2 + 1;
    }
    iVar4 = iVar4 + 4;
  }
  return lVar2;
}


