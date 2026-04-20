// Original: release
// Cleaned: release
// Address: 0x0844C630


/* dice::ref2::rend::MemVertexBlock::release() */

int __thiscall dice::ref2::rend::MemVertexBlock::release(MemVertexBlock *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (MemVertexBlock *)0x0)) {
    (**(code **)(*(int *)this + 0x38))(this);
  }
  return iVar1;
}

