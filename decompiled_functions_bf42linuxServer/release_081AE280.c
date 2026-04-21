// Original: release
// Cleaned: release
// Address: 0x081AE280


/* dice::ref2::world::SpawnPointManager::release() */

int __thiscall dice::ref2::world::SpawnPointManager::release(SpawnPointManager *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (SpawnPointManager *)0x0)) {
    (**(code **)(*(int *)this + 0x1c))(this);
  }
  return iVar1;
}

