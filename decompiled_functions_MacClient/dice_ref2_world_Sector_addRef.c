/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Sector::addRef
 * Entry: 0080a03c
 * Naming: semantic
 */


/* dice::ref2::world::Sector::addRef() */

longlong __thiscall dice::ref2::world::Sector::addRef(Sector *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


