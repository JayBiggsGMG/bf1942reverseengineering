/*
 * Program: Battlefield 1942
 * Function: dice::ref2::ClassManager::release
 * Entry: 0087d5e0
 * Naming: semantic
 */


/* dice::ref2::ClassManager::release() */

longlong __thiscall dice::ref2::ClassManager::release(ClassManager *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (ClassManager *)0x0)) {
    (**(code **)(*(int *)this + 0x40))();
  }
  return lVar1;
}


