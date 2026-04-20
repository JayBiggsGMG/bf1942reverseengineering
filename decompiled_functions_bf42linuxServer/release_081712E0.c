// Original: release
// Cleaned: release
// Address: 0x081712E0


/* dice::bf::BFSpawnPointManager::release() */

int __thiscall dice::bf::BFSpawnPointManager::release(BFSpawnPointManager *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x38) + -1;
  *(int *)(this + 0x38) = iVar1;
  if ((iVar1 == 0) && (this != (BFSpawnPointManager *)0x0)) {
    (**(code **)(*(int *)this + 0x1c))(this);
  }
  return iVar1;
}

