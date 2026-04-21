// Original: release
// Cleaned: release
// Address: 0x0814F840


/* dice::bf::PlayerActionManager::release() */

int __thiscall dice::bf::PlayerActionManager::release(PlayerActionManager *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) + -1;
  *(int *)(this + 8) = iVar1;
  if ((iVar1 == 0) && (this != (PlayerActionManager *)0x0)) {
    (**(code **)(*(int *)this + 0x2c))(this);
  }
  return iVar1;
}

