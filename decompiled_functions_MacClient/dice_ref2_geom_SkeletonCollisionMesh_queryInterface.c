/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SkeletonCollisionMesh::queryInterface
 * Entry: 0086f5a0
 * Naming: semantic
 */


/* dice::ref2::geom::SkeletonCollisionMesh::queryInterface(unsigned int) const */

longlong __thiscall
dice::ref2::geom::SkeletonCollisionMesh::queryInterface(SkeletonCollisionMesh *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((((param_1 != 1) && (param_1 != 0xadcbf4fc)) && (param_1 != 0x492fe0fe)) &&
     (param_1 != 0x281f41ff)) {
    if (param_1 == 0xb54616fc) {
      if (this != (SkeletonCollisionMesh *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else if (param_1 == 0xd0867dfb) {
      if (this != (SkeletonCollisionMesh *)0x0) {
        lVar1 = lVar1 + 8;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


