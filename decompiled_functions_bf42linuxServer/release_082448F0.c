// Original: release
// Cleaned: release
// Address: 0x082448F0


/* dice::ref2::world::PortalPassing::release() */

int __thiscall dice::ref2::world::PortalPassing::release(PortalPassing *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (PortalPassing *)0x0)) {
    (**(code **)(*(int *)this + 0x1c))(this);
  }
  return iVar1;
}

