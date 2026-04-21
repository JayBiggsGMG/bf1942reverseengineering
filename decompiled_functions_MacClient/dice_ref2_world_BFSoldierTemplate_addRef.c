/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldierTemplate::addRef
 * Entry: 0081b9dc
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldierTemplate::addRef() */

longlong __thiscall dice::ref2::world::BFSoldierTemplate::addRef(BFSoldierTemplate *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x194);
  *(int *)(this + 0x194) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


