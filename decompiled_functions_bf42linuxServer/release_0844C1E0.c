// Original: release
// Cleaned: release
// Address: 0x0844C1E0


/* dice::ref2::rend::MemIndexBlock::release() */

int __thiscall dice::ref2::rend::MemIndexBlock::release(MemIndexBlock *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (MemIndexBlock *)0x0)) {
    (**(code **)(*(int *)this + 0x38))(this);
  }
  return iVar1;
}

