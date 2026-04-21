// Original: release
// Cleaned: release
// Address: 0x081E7A50


/* dice::ref2::world::DecalManager::release() */

int __thiscall dice::ref2::world::DecalManager::release(DecalManager *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (DecalManager *)0x0)) {
    (**(code **)(*(int *)this + 0x18))(this);
  }
  return iVar1;
}

