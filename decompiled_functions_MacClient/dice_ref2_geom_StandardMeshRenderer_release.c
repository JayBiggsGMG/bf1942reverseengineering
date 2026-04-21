/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshRenderer::release
 * Entry: 008690bc
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshRenderer::release() */

longlong __thiscall dice::ref2::geom::StandardMeshRenderer::release(StandardMeshRenderer *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 8) - 1;
  *(int *)(this + 8) = (int)lVar1;
  if ((lVar1 == 0) && (this != (StandardMeshRenderer *)0x0)) {
    (**(code **)(*(int *)this + 0x9c))();
  }
  return lVar1;
}


