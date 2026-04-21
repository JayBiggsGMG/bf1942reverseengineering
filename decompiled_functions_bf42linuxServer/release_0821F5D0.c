// Original: release
// Cleaned: release
// Address: 0x0821F5D0


/* dice::ref2::world::LodObjectTemplate::release() */

int __thiscall dice::ref2::world::LodObjectTemplate::release(LodObjectTemplate *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x154) + -1;
  *(int *)(this + 0x154) = iVar1;
  if ((iVar1 == 0) && (this != (LodObjectTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x48))(this);
  }
  return iVar1;
}

