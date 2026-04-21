/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeRenderer::draw
 * Entry: 00335628
 * Naming: semantic
 */


/* dice::ref2::geom::TreeRenderer::draw(__bool8) */

void __thiscall dice::ref2::geom::TreeRenderer::draw(TreeRenderer *this,char param_2)

{
  if (this[0x54] == (TreeRenderer)0x0) {
    (**(code **)(*(int *)this + 0xc))();
  }
  if (param_2 == '\0') {
    if (*(int *)(this + 0x38) != 0) {
      *(undefined4 *)(this + 0x38) = 0;
    }
    if (*(int *)(this + 0x44) != 0) {
      *(undefined4 *)(this + 0x44) = 0;
    }
  }
  else {
    flush();
  }
  return;
}


