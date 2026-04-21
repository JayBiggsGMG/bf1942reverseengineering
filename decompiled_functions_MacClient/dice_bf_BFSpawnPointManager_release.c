/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPointManager::release
 * Entry: 008869ec
 * Naming: semantic
 */


/* dice::bf::BFSpawnPointManager::release() */

longlong __thiscall dice::bf::BFSpawnPointManager::release(BFSpawnPointManager *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x38) - 1;
  *(int *)(this + 0x38) = (int)lVar1;
  if ((lVar1 == 0) && (this != (BFSpawnPointManager *)0x0)) {
    (**(code **)(*(int *)this + 0x1c))();
  }
  return lVar1;
}


