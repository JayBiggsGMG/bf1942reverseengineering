/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMesh::queryInterface
 * Entry: 00874954
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMesh::queryInterface(unsigned int) const */

longlong __thiscall dice::ref2::geom::TreeMesh::queryInterface(TreeMesh *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((((param_1 != 1) && (param_1 != 0xadcbf4fc)) && (param_1 != 0x492fe0fe)) &&
     (param_1 != 0xa5c048fc)) {
    if (param_1 == 0xebc881fa) {
      if (this != (TreeMesh *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else if (param_1 == 0xb54616fc) {
      if (this != (TreeMesh *)0x0) {
        lVar1 = lVar1 + 8;
      }
    }
    else if (param_1 == 0xd0867dfb) {
      if (this != (TreeMesh *)0x0) {
        lVar1 = lVar1 + 0x10;
      }
    }
    else if (param_1 == 0x3709a4ff) {
      if (this != (TreeMesh *)0x0) {
        lVar1 = lVar1 + 0xc;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


