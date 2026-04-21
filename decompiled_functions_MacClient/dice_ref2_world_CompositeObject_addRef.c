/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::CompositeObject::addRef
 * Entry: 0082dac0
 * Naming: semantic
 */


/* dice::ref2::world::CompositeObject::addRef() */

longlong __thiscall dice::ref2::world::CompositeObject::addRef(CompositeObject *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0xe8);
  *(int *)(this + 0xe8) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


