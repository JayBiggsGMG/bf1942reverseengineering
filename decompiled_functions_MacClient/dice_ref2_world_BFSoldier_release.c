/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::release
 * Entry: 0081b33c
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::release() */

longlong __thiscall dice::ref2::world::BFSoldier::release(BFSoldier *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x114) - 1;
  *(int *)(this + 0x114) = (int)lVar1;
  if ((lVar1 == 0) && (this != (BFSoldier *)0x0)) {
    (**(code **)(*(int *)this + 0xac))();
  }
  return lVar1;
}


