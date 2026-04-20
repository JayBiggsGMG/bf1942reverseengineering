/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::RenderView::setOrthoHeight
 * Entry: 0024acf8
 * Naming: semantic
 */


/* dice::ref2::rend::RenderView::setOrthoHeight(float) */

void __thiscall dice::ref2::rend::RenderView::setOrthoHeight(RenderView *this,float param_1)

{
  if (*(float *)(this + 0x38) == param_1) {
    return;
  }
  *(float *)(this + 0x38) = param_1;
  this[0x311] = (RenderView)0x1;
  this[0x312] = (RenderView)0x1;
  return;
}


