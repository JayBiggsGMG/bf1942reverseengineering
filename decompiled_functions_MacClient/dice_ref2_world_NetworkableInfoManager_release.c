/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::NetworkableInfoManager::release
 * Entry: 0080cc14
 * Naming: semantic
 */


/* dice::ref2::world::NetworkableInfoManager::release() */

longlong __thiscall dice::ref2::world::NetworkableInfoManager::release(NetworkableInfoManager *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (NetworkableInfoManager *)0x0)) {
    (**(code **)(*(int *)this + 0x38))();
  }
  return lVar1;
}


