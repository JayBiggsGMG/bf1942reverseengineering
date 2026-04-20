/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleCollisionMesh::release
 * Entry: 0085b1d8
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleCollisionMesh::release() */

longlong __thiscall dice::ref2::geom::SimpleCollisionMesh::release(SimpleCollisionMesh *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0xc) - 1;
  *(int *)(this + 0xc) = (int)lVar1;
  if ((lVar1 == 0) && (this != (SimpleCollisionMesh *)0x0)) {
    (**(code **)(*(int *)this + 0x14))();
  }
  return lVar1;
}


