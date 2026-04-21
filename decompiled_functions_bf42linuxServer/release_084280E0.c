// Original: release
// Cleaned: release
// Address: 0x084280E0


/* dice::ref2::io::FileManager::release() */

int __thiscall dice::ref2::io::FileManager::release(FileManager *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (FileManager *)0x0)) {
    (**(code **)(*(int *)this + 0x70))(this);
  }
  return iVar1;
}

