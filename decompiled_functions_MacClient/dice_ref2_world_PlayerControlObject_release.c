/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObject::release
 * Entry: 00826f64
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObject::release() */

longlong __thiscall dice::ref2::world::PlayerControlObject::release(PlayerControlObject *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x110) - 1;
  *(int *)(this + 0x110) = (int)lVar1;
  if ((lVar1 == 0) && (this != (PlayerControlObject *)0x0)) {
    (**(code **)(*(int *)this + 0xac))();
  }
  return lVar1;
}


