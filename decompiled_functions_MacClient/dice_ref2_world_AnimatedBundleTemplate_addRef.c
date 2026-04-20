/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::AnimatedBundleTemplate::addRef
 * Entry: 008185f8
 * Naming: semantic
 */


/* dice::ref2::world::AnimatedBundleTemplate::addRef() */

longlong __thiscall dice::ref2::world::AnimatedBundleTemplate::addRef(AnimatedBundleTemplate *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 400);
  *(int *)(this + 400) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


