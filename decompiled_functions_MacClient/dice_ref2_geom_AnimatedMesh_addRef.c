/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::AnimatedMesh::addRef
 * Entry: 0085d99c
 * Naming: semantic
 */


/* dice::ref2::geom::AnimatedMesh::addRef() */

longlong __thiscall dice::ref2::geom::AnimatedMesh::addRef(AnimatedMesh *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x148);
  *(int *)(this + 0x148) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


