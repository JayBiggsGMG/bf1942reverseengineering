// Original: release
// Cleaned: release
// Address: 0x08237100


/* dice::ref2::world::NetworkableInfo::release() */

int __thiscall dice::ref2::world::NetworkableInfo::release(NetworkableInfo *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) + -1;
  *(int *)(this + 8) = iVar1;
  if ((iVar1 == 0) && (this != (NetworkableInfo *)0x0)) {
    (**(code **)(*(int *)this + 0x40))(this);
  }
  return iVar1;
}

