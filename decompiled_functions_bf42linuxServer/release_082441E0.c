// Original: release
// Cleaned: release
// Address: 0x082441E0


/* dice::ref2::world::PortalManager::release() */

int __thiscall dice::ref2::world::PortalManager::release(PortalManager *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (PortalManager *)0x0)) {
    (**(code **)(*(int *)this + 0x10))(this);
  }
  return iVar1;
}

