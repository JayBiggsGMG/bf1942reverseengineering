/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::NetworkableInfo::addRef
 * Entry: 0080cd70
 * Naming: semantic
 */


/* dice::ref2::world::NetworkableInfo::addRef() */

longlong __thiscall dice::ref2::world::NetworkableInfo::addRef(NetworkableInfo *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  *(int *)(this + 8) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


