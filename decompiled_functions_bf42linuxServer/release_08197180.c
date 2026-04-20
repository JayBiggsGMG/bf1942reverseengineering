// Original: release
// Cleaned: release
// Address: 0x08197180


/* dice::ref2::world::BinTreeCuller::release() */

int __thiscall dice::ref2::world::BinTreeCuller::release(BinTreeCuller *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (BinTreeCuller *)0x0)) {
    (**(code **)(*(int *)this + 0x44))(this);
  }
  return iVar1;
}

