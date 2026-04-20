/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::MemStream::read
 * Entry: 0028b4cc
 * Naming: semantic
 */


/* dice::ref2::io::MemStream::read(void*, unsigned int) */

longlong __thiscall dice::ref2::io::MemStream::read(MemStream *this,void *param_1,uint param_2)

{
  uint uVar1;
  longlong lVar2;
  
  lVar2 = (longlong)(int)param_2;
  uVar1 = *(uint *)(this + 0x18);
  if ((ulonglong)*(uint *)(this + 0x10) < ((ulonglong)uVar1 + lVar2 & 0xffffffff)) {
    lVar2 = (ulonglong)*(uint *)(this + 0x10) - (ulonglong)uVar1;
  }
  _memcpy(param_1,(void *)(*(int *)(this + 0xc) + uVar1),(size_t)lVar2);
  *(size_t *)(this + 0x18) = *(int *)(this + 0x18) + (size_t)lVar2;
  return lVar2;
}


