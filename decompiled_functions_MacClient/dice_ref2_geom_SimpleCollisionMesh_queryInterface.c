/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleCollisionMesh::queryInterface
 * Entry: 0085b228
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleCollisionMesh::queryInterface(unsigned int) const */

longlong __thiscall
dice::ref2::geom::SimpleCollisionMesh::queryInterface(SimpleCollisionMesh *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if (param_1 != 1) {
    if (param_1 == 2) {
      if (this != (SimpleCollisionMesh *)0x0) {
        lVar1 = lVar1 + 8;
      }
    }
    else if (param_1 != 0xb54616fc) {
      if (param_1 == 0xd0867dfb) {
        if (this != (SimpleCollisionMesh *)0x0) {
          lVar1 = lVar1 + 4;
        }
      }
      else if (param_1 == 0x53ce75fe) {
        if (this != (SimpleCollisionMesh *)0x0) {
          lVar1 = lVar1 + 8;
        }
      }
      else {
        lVar1 = 0;
      }
    }
  }
  return lVar1;
}


