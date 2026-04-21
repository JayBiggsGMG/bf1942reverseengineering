/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::MaterialManager::release
 * Entry: 008c1e48
 * Naming: semantic
 */


/* dice::ref2::world::MaterialManager::release() */

longlong __thiscall dice::ref2::world::MaterialManager::release(MaterialManager *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (MaterialManager *)0x0)) {
    (**(code **)(*(int *)this + 0x78))();
  }
  return lVar1;
}


