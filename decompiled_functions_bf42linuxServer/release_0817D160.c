// Original: release
// Cleaned: release
// Address: 0x0817D160


/* dice::ref2::world::MaterialManager::release() */

int __thiscall dice::ref2::world::MaterialManager::release(MaterialManager *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (MaterialManager *)0x0)) {
    (**(code **)(*(int *)this + 0x78))(this);
  }
  return iVar1;
}

