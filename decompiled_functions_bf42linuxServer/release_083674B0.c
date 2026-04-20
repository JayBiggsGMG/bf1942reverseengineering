// Original: release
// Cleaned: release
// Address: 0x083674B0


/* dice::ref2::MemoryPoolIndexable::release() */

int __thiscall dice::ref2::MemoryPoolIndexable::release(MemoryPoolIndexable *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (MemoryPoolIndexable *)0x0)) {
    (**(code **)(*(int *)this + 0x24))(this);
  }
  return iVar1;
}

