/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshRenderer::queryInterface
 * Entry: 0086910c
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshRenderer::queryInterface(unsigned int) const */

longlong __thiscall
dice::ref2::geom::StandardMeshRenderer::queryInterface(StandardMeshRenderer *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((param_1 != 1) && (param_1 != 0x822b03ff)) {
    if (param_1 == 0x3c7b54ff) {
      if (this != (StandardMeshRenderer *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


