/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMeshTemplate::release
 * Entry: 0086988c
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMeshTemplate::release() */

longlong __thiscall dice::ref2::geom::TreeMeshTemplate::release(TreeMeshTemplate *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x10) - 1;
  *(int *)(this + 0x10) = (int)lVar1;
  if ((lVar1 == 0) && (this != (TreeMeshTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0xd0))();
  }
  return lVar1;
}


