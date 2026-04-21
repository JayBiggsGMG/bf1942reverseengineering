// Original: release
// Cleaned: release
// Address: 0x08443CC0


/* dice::ref2::io::CacheManager::release() */

int __thiscall dice::ref2::io::CacheManager::release(CacheManager *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (CacheManager *)0x0)) {
    (**(code **)(*(int *)this + 0x28))(this);
  }
  return iVar1;
}

