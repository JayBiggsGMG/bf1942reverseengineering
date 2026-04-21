// Original: release
// Cleaned: release
// Address: 0x081AD310


/* dice::ref2::world::QuadTreeCuller::release() */

int __thiscall dice::ref2::world::QuadTreeCuller::release(QuadTreeCuller *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (QuadTreeCuller *)0x0)) {
    (**(code **)(*(int *)this + 0x44))(this);
  }
  return iVar1;
}

