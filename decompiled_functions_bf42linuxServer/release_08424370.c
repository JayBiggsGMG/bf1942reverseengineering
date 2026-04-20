// Original: release
// Cleaned: release
// Address: 0x08424370


/* dice::ref2::io::FileChangeManager::release() */

int __thiscall dice::ref2::io::FileChangeManager::release(FileChangeManager *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) + -1;
  *(int *)(this + 8) = iVar1;
  if ((iVar1 == 0) && (this != (FileChangeManager *)0x0)) {
    (**(code **)(*(int *)this + 0x30))(this);
  }
  return iVar1;
}

