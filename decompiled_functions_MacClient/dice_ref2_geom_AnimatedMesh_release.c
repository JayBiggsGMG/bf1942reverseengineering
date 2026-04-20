/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::AnimatedMesh::release
 * Entry: 0085d94c
 * Naming: semantic
 */


/* dice::ref2::geom::AnimatedMesh::release() */

longlong __thiscall dice::ref2::geom::AnimatedMesh::release(AnimatedMesh *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x148) - 1;
  *(int *)(this + 0x148) = (int)lVar1;
  if ((lVar1 == 0) && (this != (AnimatedMesh *)0x0)) {
    (**(code **)(*(int *)this + 0x48))();
  }
  return lVar1;
}


