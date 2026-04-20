/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ResourceManager::release
 * Entry: 00847238
 * Naming: semantic
 */


/* dice::ref2::io::ResourceManager::release() */

longlong __thiscall dice::ref2::io::ResourceManager::release(ResourceManager *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 8) - 1;
  *(int *)(this + 8) = (int)lVar1;
  if ((lVar1 == 0) && (this != (ResourceManager *)0x0)) {
    (**(code **)(*(int *)this + 0x38))();
  }
  return lVar1;
}


