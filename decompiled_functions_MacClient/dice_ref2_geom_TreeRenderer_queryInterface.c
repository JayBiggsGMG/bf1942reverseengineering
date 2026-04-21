/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeRenderer::queryInterface
 * Entry: 008697b0
 * Naming: semantic
 */


/* dice::ref2::geom::TreeRenderer::queryInterface(unsigned int) const */

TreeRenderer * __thiscall
dice::ref2::geom::TreeRenderer::queryInterface(TreeRenderer *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0xb80b79fc)) {
    this = (TreeRenderer *)0x0;
  }
  return this;
}


