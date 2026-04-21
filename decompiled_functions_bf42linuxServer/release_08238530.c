// Original: release
// Cleaned: release
// Address: 0x08238530


/* dice::ref2::world::NetworkableInfoManager::release() */

int __thiscall dice::ref2::world::NetworkableInfoManager::release(NetworkableInfoManager *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (NetworkableInfoManager *)0x0)) {
    (**(code **)(*(int *)this + 0x38))(this);
  }
  return iVar1;
}

