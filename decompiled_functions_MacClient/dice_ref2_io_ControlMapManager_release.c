/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ControlMapManager::release
 * Entry: 00854418
 * Naming: semantic
 */


/* dice::ref2::io::ControlMapManager::release() */

longlong __thiscall dice::ref2::io::ControlMapManager::release(ControlMapManager *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (ControlMapManager *)0x0)) {
    (**(code **)(*(int *)this + 0x34))();
  }
  return lVar1;
}


