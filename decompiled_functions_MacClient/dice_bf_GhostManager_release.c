/*
 * Program: Battlefield 1942
 * Function: dice::bf::GhostManager::release
 * Entry: 0088bdd0
 * Naming: semantic
 */


/* dice::bf::GhostManager::release() */

longlong __thiscall dice::bf::GhostManager::release(GhostManager *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 8) - 1;
  *(int *)(this + 8) = (int)lVar1;
  if ((lVar1 == 0) && (this != (GhostManager *)0x0)) {
    (**(code **)(*(int *)this + 0x2c))();
  }
  return lVar1;
}


