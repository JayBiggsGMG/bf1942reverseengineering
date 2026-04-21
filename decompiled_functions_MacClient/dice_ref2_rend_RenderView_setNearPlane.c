/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::RenderView::setNearPlane
 * Entry: 0024abb8
 * Naming: semantic
 */


/* dice::ref2::rend::RenderView::setNearPlane(float) */

void __thiscall dice::ref2::rend::RenderView::setNearPlane(RenderView *this,float param_1)

{
  *(float *)(this + 0x28) = param_1;
  this[0x311] = (RenderView)0x1;
  this[0x312] = (RenderView)0x1;
  return;
}


