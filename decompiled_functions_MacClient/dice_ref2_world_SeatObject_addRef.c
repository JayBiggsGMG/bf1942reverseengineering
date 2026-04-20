/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SeatObject::addRef
 * Entry: 00827b64
 * Naming: semantic
 */


/* dice::ref2::world::SeatObject::addRef() */

longlong __thiscall dice::ref2::world::SeatObject::addRef(SeatObject *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x110);
  *(int *)(this + 0x110) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


