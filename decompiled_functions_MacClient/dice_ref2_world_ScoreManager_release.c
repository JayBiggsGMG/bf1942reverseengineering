/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ScoreManager::release
 * Entry: 0088a238
 * Naming: semantic
 */


/* dice::ref2::world::ScoreManager::release() */

longlong __thiscall dice::ref2::world::ScoreManager::release(ScoreManager *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x38) - 1;
  *(int *)(this + 0x38) = (int)lVar1;
  if ((lVar1 == 0) && (this != (ScoreManager *)0x0)) {
    (**(code **)(*(int *)this + 0x6c))();
  }
  return lVar1;
}


