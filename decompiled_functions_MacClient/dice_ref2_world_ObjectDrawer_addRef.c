/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectDrawer::addRef
 * Entry: 00832730
 * Naming: semantic
 */


/* dice::ref2::world::ObjectDrawer::addRef() */

longlong __thiscall dice::ref2::world::ObjectDrawer::addRef(ObjectDrawer *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


