// Original: setViewDistance
// Cleaned: setViewDistance
// Address: 0x0844B520


/* dice::ref2::rend::RenderView::setViewDistance(float) */

void __thiscall dice::ref2::rend::RenderView::setViewDistance(RenderView *this,float param_1)

{
  *(float *)(this + 0x2c) = param_1;
  this[0x311] = (RenderView)0x1;
  this[0x312] = (RenderView)0x1;
  return;
}

