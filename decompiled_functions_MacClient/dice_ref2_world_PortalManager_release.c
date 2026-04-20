/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PortalManager::release
 * Entry: 008088f8
 * Naming: semantic
 */


/* dice::ref2::world::PortalManager::release() */

longlong __thiscall dice::ref2::world::PortalManager::release(PortalManager *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (PortalManager *)0x0)) {
    (**(code **)(*(int *)this + 0x10))();
  }
  return lVar1;
}


