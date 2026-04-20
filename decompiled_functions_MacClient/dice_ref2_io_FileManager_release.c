/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileManager::release
 * Entry: 0084e004
 * Naming: semantic
 */


/* dice::ref2::io::FileManager::release() */

longlong __thiscall dice::ref2::io::FileManager::release(FileManager *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (FileManager *)0x0)) {
    (**(code **)(*(int *)this + 0x70))();
  }
  return lVar1;
}


