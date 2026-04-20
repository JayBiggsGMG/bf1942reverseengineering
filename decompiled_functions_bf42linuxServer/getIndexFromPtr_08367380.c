// Original: getIndexFromPtr
// Cleaned: getIndexFromPtr
// Address: 0x08367380


/* dice::ref2::MemoryPoolIndexable::getIndexFromPtr(void*, int) */

int __thiscall
dice::ref2::MemoryPoolIndexable::getIndexFromPtr
          (MemoryPoolIndexable *this,void *param_1,int param_2)

{
  int iVar1;
  
  while ((iVar1 = ((int)param_1 - *(int *)(this + 0x20)) / *(int *)(this + 0x18), iVar1 < 0 ||
         (*(int *)(this + 0x1c) <= iVar1))) {
    if (*(MemoryPoolIndexable **)(this + 8) == (MemoryPoolIndexable *)0x0) {
      return -1;
    }
    param_2 = param_2 + *(int *)(this + 0x1c);
    this = *(MemoryPoolIndexable **)(this + 8);
  }
  return iVar1 + param_2;
}

