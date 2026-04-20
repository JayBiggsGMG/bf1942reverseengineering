// Original: free
// Cleaned: free
// Address: 0x08367230


/* dice::ref2::MemoryPoolIndexable::free(void*) */

void __thiscall dice::ref2::MemoryPoolIndexable::free(MemoryPoolIndexable *this,void *__ptr)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  
  iVar2 = ((int)__ptr - *(int *)(this + 0x20)) / *(int *)(this + 0x18);
  if ((iVar2 < 0) || (*(int *)(this + 0x1c) <= iVar2)) {
    (**(code **)(**(int **)(this + 8) + 0x10))(*(undefined4 *)(this + 8),__ptr,iVar2,iVar2);
  }
  else {
    bVar3 = (byte)iVar2 & 0x1f;
    *(uint *)(*(int *)(this + 0x24) + (iVar2 >> 5) * 4) =
         *(uint *)(*(int *)(this + 0x24) + (iVar2 >> 5) * 4) &
         (-2 << bVar3 | 0xfffffffeU >> 0x20 - bVar3);
    if (iVar2 < *(int *)(this + 0x10)) {
      *(int *)(this + 0x10) = iVar2;
    }
    if (*(int *)(this + 0x14) < iVar2) {
      *(int *)(this + 0x14) = iVar2;
    }
    if (((this[0x28] != (MemoryPoolIndexable)0x0) && (*(int *)(this + 0x10) < 1)) &&
       (*(int *)(this + 0x1c) + -1 <= *(int *)(this + 0x14))) {
      iVar2 = *(int *)(this + 0xc);
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(this + 8);
      iVar1 = *(int *)(this + 8);
      *(undefined4 *)(this + 8) = 0;
      *(int *)(iVar1 + 0xc) = iVar2;
      if (this != (MemoryPoolIndexable *)0x0) {
        (**(code **)(*(int *)this + 0x24))(this);
      }
    }
  }
  return;
}

