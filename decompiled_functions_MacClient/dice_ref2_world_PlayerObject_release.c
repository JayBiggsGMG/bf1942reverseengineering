/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerObject::release
 * Entry: 007fb904
 * Naming: semantic
 */


/* dice::ref2::world::PlayerObject::release() */

longlong __thiscall dice::ref2::world::PlayerObject::release(PlayerObject *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0xec) - 1;
  *(int *)(this + 0xec) = (int)lVar1;
  if ((lVar1 == 0) && (this != (PlayerObject *)0x0)) {
    (**(code **)(*(int *)this + 0xac))();
  }
  return lVar1;
}


