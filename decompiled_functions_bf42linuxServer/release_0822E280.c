// Original: release
// Cleaned: release
// Address: 0x0822E280


/* dice::ref2::world::ControlPointNetworkable::release() */

int __thiscall dice::ref2::world::ControlPointNetworkable::release(ControlPointNetworkable *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x48) + -1;
  *(int *)(this + 0x48) = iVar1;
  if ((iVar1 == 0) && (this != (ControlPointNetworkable *)0x0)) {
    (**(code **)(*(int *)this + 0x2c))(this);
  }
  return iVar1;
}

