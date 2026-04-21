/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::addRef
 * Entry: 0081b38c
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::addRef() */

longlong __thiscall dice::ref2::world::BFSoldier::addRef(BFSoldier *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x114);
  *(int *)(this + 0x114) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


