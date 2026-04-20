/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshRenderer::addRef
 * Entry: 00872e04
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshRenderer::addRef() */

longlong __thiscall dice::ref2::geom::StandardMeshRenderer::addRef(StandardMeshRenderer *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  *(int *)(this + 8) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


