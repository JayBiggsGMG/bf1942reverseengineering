/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMesh::queryInterface
 * Entry: 0086f9bc
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMesh::queryInterface(unsigned int) const */

longlong __thiscall dice::ref2::geom::StandardMesh::queryInterface(StandardMesh *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((((param_1 != 1) && (param_1 != 0xadcbf4fc)) && (param_1 != 0x492fe0fe)) &&
     (param_1 != 0x282b76ff)) {
    if (param_1 == 0xebc881fa) {
      if (this != (StandardMesh *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else if (param_1 == 0xb54616fc) {
      if (this != (StandardMesh *)0x0) {
        lVar1 = lVar1 + 8;
      }
    }
    else if (param_1 == 0xd0867dfb) {
      if (this != (StandardMesh *)0x0) {
        lVar1 = lVar1 + 0xc;
      }
    }
    else if (param_1 == 0xd10dc2fb) {
      if (this != (StandardMesh *)0x0) {
        lVar1 = lVar1 + 0x10;
      }
    }
    else if (param_1 == 0x8048a8fd) {
      if (this != (StandardMesh *)0x0) {
        lVar1 = lVar1 + 0x14;
      }
    }
    else if (param_1 == 0xf0e2bbfa) {
      if (this != (StandardMesh *)0x0) {
        lVar1 = lVar1 + 0x18;
      }
    }
    else if (param_1 == 0xb99f8efc) {
      if (this != (StandardMesh *)0x0) {
        lVar1 = lVar1 + 0x1c;
      }
    }
    else if (param_1 == 0x3709a4ff) {
      if (this != (StandardMesh *)0x0) {
        lVar1 = lVar1 + 0x20;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


