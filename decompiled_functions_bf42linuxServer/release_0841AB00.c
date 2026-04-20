// Original: release
// Cleaned: release
// Address: 0x0841AB00


/* dice::ref2::io::NullCacheManager::release() */

int __thiscall dice::ref2::io::NullCacheManager::release(NullCacheManager *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if (iVar1 == 0) {
    operator_delete(this);
  }
  return iVar1;
}

