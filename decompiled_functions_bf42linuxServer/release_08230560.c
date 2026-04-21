// Original: release
// Cleaned: release
// Address: 0x08230560


/* dice::ref2::world::FireArmsNetworkable::release() */

int __thiscall dice::ref2::world::FireArmsNetworkable::release(FireArmsNetworkable *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x48) + -1;
  *(int *)(this + 0x48) = iVar1;
  if ((iVar1 == 0) && (this != (FireArmsNetworkable *)0x0)) {
    (**(code **)(*(int *)this + 0x2c))(this);
  }
  return iVar1;
}

