/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::AnimatedMesh::queryInterface
 * Entry: 0085d7f4
 * Naming: semantic
 */


/* dice::ref2::geom::AnimatedMesh::queryInterface(unsigned int) const */

longlong __thiscall dice::ref2::geom::AnimatedMesh::queryInterface(AnimatedMesh *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((((param_1 != 1) && (param_1 != 0xadcbf4fc)) && (param_1 != 0x492fe0fe)) &&
     (param_1 != 0x282b76ff)) {
    if (param_1 == 0x1f246123) {
      if (this != (AnimatedMesh *)0x0) {
        lVar1 = lVar1 + 0x144;
      }
    }
    else if (param_1 == 0xebc881fa) {
      if (this != (AnimatedMesh *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else if (param_1 == 0xb54616fc) {
      if (this != (AnimatedMesh *)0x0) {
        lVar1 = lVar1 + 8;
      }
    }
    else if (param_1 == 0xd0867dfb) {
      if (this != (AnimatedMesh *)0x0) {
        lVar1 = lVar1 + 0xc;
      }
    }
    else if (param_1 == 0xf0e2bbfa) {
      if (this != (AnimatedMesh *)0x0) {
        lVar1 = lVar1 + 0x18;
      }
    }
    else if (param_1 == 0x3709a4ff) {
      if (this != (AnimatedMesh *)0x0) {
        lVar1 = lVar1 + 0x20;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


