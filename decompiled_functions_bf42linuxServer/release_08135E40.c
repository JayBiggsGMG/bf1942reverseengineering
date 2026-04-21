// Original: release
// Cleaned: release
// Address: 0x08135E40


/* dice::bf::GameEventManager::release() */

int __thiscall dice::bf::GameEventManager::release(GameEventManager *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) + -1;
  *(int *)(this + 8) = iVar1;
  if ((iVar1 == 0) && (this != (GameEventManager *)0x0)) {
    (**(code **)(*(int *)this + 0x2c))(this);
  }
  return iVar1;
}

