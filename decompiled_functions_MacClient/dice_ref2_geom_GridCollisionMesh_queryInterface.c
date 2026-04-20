/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::GridCollisionMesh::queryInterface
 * Entry: 00859e1c
 * Naming: semantic
 */


/* dice::ref2::geom::GridCollisionMesh::queryInterface(unsigned int) const */

longlong __thiscall
dice::ref2::geom::GridCollisionMesh::queryInterface(GridCollisionMesh *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if (((param_1 != 1) && (param_1 != 0xb54616fc)) && (param_1 != 0x852dc2fd)) {
    if (param_1 == 0x53ce75fe) {
      if (this != (GridCollisionMesh *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


