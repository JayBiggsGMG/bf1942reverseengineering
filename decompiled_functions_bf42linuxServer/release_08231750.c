// Original: release
// Cleaned: release
// Address: 0x08231750


/* dice::ref2::world::FreeCameraNetworkable::release() */

int __thiscall dice::ref2::world::FreeCameraNetworkable::release(FreeCameraNetworkable *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x48) + -1;
  *(int *)(this + 0x48) = iVar1;
  if ((iVar1 == 0) && (this != (FreeCameraNetworkable *)0x0)) {
    (**(code **)(*(int *)this + 0x2c))(this);
  }
  return iVar1;
}

