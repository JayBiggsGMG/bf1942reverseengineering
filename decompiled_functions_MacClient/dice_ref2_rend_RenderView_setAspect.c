/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::RenderView::setAspect
 * Entry: 0024ac18
 * Naming: semantic
 */


/* dice::ref2::rend::RenderView::setAspect(float) */

void __thiscall dice::ref2::rend::RenderView::setAspect(RenderView *this,float param_1)

{
  double dVar1;
  
  dVar1 = (double)param_1;
  if (dVar1 != 0.75) {
    dVar1 = (double)bf::Setup::getAllowedAspect(param_1);
  }
  *(float *)(this + 0x30) = (float)dVar1;
  this[0x311] = (RenderView)0x1;
  this[0x312] = (RenderView)0x1;
  return;
}


