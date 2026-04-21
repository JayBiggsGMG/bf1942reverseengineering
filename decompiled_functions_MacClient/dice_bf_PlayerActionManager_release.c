/*
 * Program: Battlefield 1942
 * Function: dice::bf::PlayerActionManager::release
 * Entry: 0088d3f8
 * Naming: semantic
 */


/* dice::bf::PlayerActionManager::release() */

longlong __thiscall dice::bf::PlayerActionManager::release(PlayerActionManager *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 8) - 1;
  *(int *)(this + 8) = (int)lVar1;
  if ((lVar1 == 0) && (this != (PlayerActionManager *)0x0)) {
    (**(code **)(*(int *)this + 0x2c))();
  }
  return lVar1;
}


