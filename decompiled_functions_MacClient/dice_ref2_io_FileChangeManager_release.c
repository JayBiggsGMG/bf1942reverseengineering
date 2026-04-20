/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileChangeManager::release
 * Entry: 0084cf2c
 * Naming: semantic
 */


/* dice::ref2::io::FileChangeManager::release() */

longlong __thiscall dice::ref2::io::FileChangeManager::release(FileChangeManager *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 8) - 1;
  *(int *)(this + 8) = (int)lVar1;
  if ((lVar1 == 0) && (this != (FileChangeManager *)0x0)) {
    (**(code **)(*(int *)this + 0x30))();
  }
  return lVar1;
}


