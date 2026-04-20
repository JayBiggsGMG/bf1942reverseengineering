/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::RenderView::setOrthoWidth
 * Entry: 0024acbc
 * Naming: semantic
 */


/* dice::ref2::rend::RenderView::setOrthoWidth(float) */

void __thiscall dice::ref2::rend::RenderView::setOrthoWidth(RenderView *this,float param_1)

{
  if (*(float *)(this + 0x34) == param_1) {
    return;
  }
  *(float *)(this + 0x34) = param_1;
  this[0x311] = (RenderView)0x1;
  this[0x312] = (RenderView)0x1;
  return;
}


