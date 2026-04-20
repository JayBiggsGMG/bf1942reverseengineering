/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::HandFireArms::release
 * Entry: 0081f708
 * Naming: semantic
 */


/* dice::ref2::world::HandFireArms::release() */

longlong __thiscall dice::ref2::world::HandFireArms::release(HandFireArms *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x2b4) - 1;
  *(int *)(this + 0x2b4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (HandFireArms *)0x0)) {
    (**(code **)(*(int *)this + 0xac))();
  }
  return lVar1;
}


