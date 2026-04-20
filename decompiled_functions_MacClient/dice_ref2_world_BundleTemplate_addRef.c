/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BundleTemplate::addRef
 * Entry: 008075e4
 * Naming: semantic
 */


/* dice::ref2::world::BundleTemplate::addRef() */

longlong __thiscall dice::ref2::world::BundleTemplate::addRef(BundleTemplate *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x17c);
  *(int *)(this + 0x17c) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


