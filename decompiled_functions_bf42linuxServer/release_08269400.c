// Original: release
// Cleaned: release
// Address: 0x08269400


/* dice::ref2::world::PlayerManager::release() */

int __thiscall dice::ref2::world::PlayerManager::release(PlayerManager *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (PlayerManager *)0x0)) {
    (**(code **)(*(int *)this + 0x84))(this);
  }
  return iVar1;
}

