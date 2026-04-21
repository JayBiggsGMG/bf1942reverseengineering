// Original: release
// Cleaned: release
// Address: 0x083FACF0


/* dice::ref2::io::ControlMapManager::release() */

int __thiscall dice::ref2::io::ControlMapManager::release(ControlMapManager *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (ControlMapManager *)0x0)) {
    (**(code **)(*(int *)this + 0x34))(this);
  }
  return iVar1;
}

