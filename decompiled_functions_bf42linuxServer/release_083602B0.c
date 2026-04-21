// Original: release
// Cleaned: release
// Address: 0x083602B0


/* dice::ref2::ClassManager::release() */

int __thiscall dice::ref2::ClassManager::release(ClassManager *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (ClassManager *)0x0)) {
    (**(code **)(*(int *)this + 0x40))(this);
  }
  return iVar1;
}

