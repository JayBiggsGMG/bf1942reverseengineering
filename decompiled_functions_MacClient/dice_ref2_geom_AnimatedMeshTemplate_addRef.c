/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::AnimatedMeshTemplate::addRef
 * Entry: 0085db04
 * Naming: semantic
 */


/* dice::ref2::geom::AnimatedMeshTemplate::addRef() */

longlong __thiscall dice::ref2::geom::AnimatedMeshTemplate::addRef(AnimatedMeshTemplate *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x14c);
  *(int *)(this + 0x14c) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


