// Original: release
// Cleaned: release
// Address: 0x0816A810


/* dice::ref2::world::ScoreManager::release() */

int __thiscall dice::ref2::world::ScoreManager::release(ScoreManager *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x38) + -1;
  *(int *)(this + 0x38) = iVar1;
  if ((iVar1 == 0) && (this != (ScoreManager *)0x0)) {
    (**(code **)(*(int *)this + 0x6c))(this);
  }
  return iVar1;
}

