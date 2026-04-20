/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LodObject::addRef
 * Entry: 0080e628
 * Naming: semantic
 */


/* dice::ref2::world::LodObject::addRef() */

longlong __thiscall dice::ref2::world::LodObject::addRef(LodObject *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x110);
  *(int *)(this + 0x110) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


