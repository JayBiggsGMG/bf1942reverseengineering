// Original: release
// Cleaned: release
// Address: 0x08240830


/* dice::ref2::world::SpringNetworkable::release() */

int __thiscall dice::ref2::world::SpringNetworkable::release(SpringNetworkable *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x48) + -1;
  *(int *)(this + 0x48) = iVar1;
  if ((iVar1 == 0) && (this != (SpringNetworkable *)0x0)) {
    (**(code **)(*(int *)this + 0x2c))(this);
  }
  return iVar1;
}

