/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameEventManager::release
 * Entry: 0088b32c
 * Naming: semantic
 */


/* dice::bf::GameEventManager::release() */

longlong __thiscall dice::bf::GameEventManager::release(GameEventManager *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 8) - 1;
  *(int *)(this + 8) = (int)lVar1;
  if ((lVar1 == 0) && (this != (GameEventManager *)0x0)) {
    (**(code **)(*(int *)this + 0x2c))();
  }
  return lVar1;
}


