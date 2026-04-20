/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PortalMesh::release
 * Entry: 0085aef0
 * Naming: semantic
 */


/* dice::ref2::geom::PortalMesh::release() */

longlong __thiscall dice::ref2::geom::PortalMesh::release(PortalMesh *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0xc) - 1;
  *(int *)(this + 0xc) = (int)lVar1;
  if ((lVar1 == 0) && (this != (PortalMesh *)0x0)) {
    (**(code **)(*(int *)this + 0x20))();
  }
  return lVar1;
}


