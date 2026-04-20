/*
 * Program: Battlefield 1942
 * Function: dice::meme::MemoryOStream::writeBuffer
 * Entry: 00526f54
 * Naming: semantic
 */


/* dice::meme::MemoryOStream::writeBuffer(void const*, int) */

longlong __thiscall
dice::meme::MemoryOStream::writeBuffer(MemoryOStream *this,void *param_1,int param_2)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  
  lVar2 = (longlong)param_2;
  uVar1 = *(uint *)(this + 0xc);
  if ((int)*(uint *)(this + 8) <= (int)(uVar1 + param_2)) {
    lVar2 = (ulonglong)*(uint *)(this + 8) - (ulonglong)uVar1;
  }
  uVar3 = (uint)lVar2;
  if (uVar3 != 0) {
    Memory::memoryCopy((void *)(*(int *)(this + 4) + uVar1),param_1,uVar3);
  }
  *(uint *)(this + 0xc) = *(int *)(this + 0xc) + uVar3;
  return lVar2;
}


