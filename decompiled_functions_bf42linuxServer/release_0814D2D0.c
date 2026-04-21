// Original: release
// Cleaned: release
// Address: 0x0814D2D0


/* dice::bf::GhostManager::release() */

int __thiscall dice::bf::GhostManager::release(GhostManager *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) + -1;
  *(int *)(this + 8) = iVar1;
  if ((iVar1 == 0) && (this != (GhostManager *)0x0)) {
    (**(code **)(*(int *)this + 0x2c))(this);
  }
  return iVar1;
}

