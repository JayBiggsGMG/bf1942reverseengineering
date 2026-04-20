// Original: release
// Cleaned: release
// Address: 0x082324E0


/* dice::ref2::world::ItemNetworkable::release() */

int __thiscall dice::ref2::world::ItemNetworkable::release(ItemNetworkable *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x48) + -1;
  *(int *)(this + 0x48) = iVar1;
  if ((iVar1 == 0) && (this != (ItemNetworkable *)0x0)) {
    (**(code **)(*(int *)this + 0x2c))(this);
  }
  return iVar1;
}

