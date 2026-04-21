/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpawnPointManager::release
 * Entry: 0082d178
 * Naming: semantic
 */


/* dice::ref2::world::SpawnPointManager::release() */

longlong __thiscall dice::ref2::world::SpawnPointManager::release(SpawnPointManager *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (SpawnPointManager *)0x0)) {
    (**(code **)(*(int *)this + 0x1c))();
  }
  return lVar1;
}


