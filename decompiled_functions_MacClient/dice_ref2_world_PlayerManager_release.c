/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerManager::release
 * Entry: 007f17d0
 * Naming: semantic
 */


/* dice::ref2::world::PlayerManager::release() */

longlong __thiscall dice::ref2::world::PlayerManager::release(PlayerManager *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (PlayerManager *)0x0)) {
    (**(code **)(*(int *)this + 0x84))();
  }
  return lVar1;
}


