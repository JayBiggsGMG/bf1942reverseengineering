/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::AnimatedBundle::addRef
 * Entry: 008183b4
 * Naming: semantic
 */


/* dice::ref2::world::AnimatedBundle::addRef() */

longlong __thiscall dice::ref2::world::AnimatedBundle::addRef(AnimatedBundle *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x110);
  *(int *)(this + 0x110) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


