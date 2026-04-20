/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeRenderer::release
 * Entry: 00869760
 * Naming: semantic
 */


/* dice::ref2::geom::TreeRenderer::release() */

longlong __thiscall dice::ref2::geom::TreeRenderer::release(TreeRenderer *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (TreeRenderer *)0x0)) {
    (**(code **)(*(int *)this + 0xa0))();
  }
  return lVar1;
}


