// Original: release
// Cleaned: release
// Address: 0x082865E0


/* dice::ref2::world::BFSoldier::release() */

int __thiscall dice::ref2::world::BFSoldier::release(BFSoldier *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x10c) + -1;
  *(int *)(this + 0x10c) = iVar1;
  if ((iVar1 == 0) && (this != (BFSoldier *)0x0)) {
    (**(code **)(*(int *)this + 0x10))(this);
  }
  return iVar1;
}

