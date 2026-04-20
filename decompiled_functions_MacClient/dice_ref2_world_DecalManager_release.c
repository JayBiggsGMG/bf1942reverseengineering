/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DecalManager::release
 * Entry: 008101e8
 * Naming: semantic
 */


/* dice::ref2::world::DecalManager::release() */

longlong __thiscall dice::ref2::world::DecalManager::release(DecalManager *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (DecalManager *)0x0)) {
    (**(code **)(*(int *)this + 0x18))();
  }
  return lVar1;
}


