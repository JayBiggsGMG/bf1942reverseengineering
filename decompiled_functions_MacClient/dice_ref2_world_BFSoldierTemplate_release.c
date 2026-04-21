/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldierTemplate::release
 * Entry: 0081b98c
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldierTemplate::release() */

longlong __thiscall dice::ref2::world::BFSoldierTemplate::release(BFSoldierTemplate *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x194) - 1;
  *(int *)(this + 0x194) = (int)lVar1;
  if ((lVar1 == 0) && (this != (BFSoldierTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x48))();
  }
  return lVar1;
}


