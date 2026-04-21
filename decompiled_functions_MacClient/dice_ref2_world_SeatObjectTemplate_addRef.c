/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SeatObjectTemplate::addRef
 * Entry: 00827cc0
 * Naming: semantic
 */


/* dice::ref2::world::SeatObjectTemplate::addRef() */

longlong __thiscall dice::ref2::world::SeatObjectTemplate::addRef(SeatObjectTemplate *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x194);
  *(int *)(this + 0x194) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


