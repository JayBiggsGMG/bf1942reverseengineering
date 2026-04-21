// Original: setNearPlane
// Cleaned: setNearPlane
// Address: 0x0844B4F0


/* dice::ref2::rend::RenderView::setNearPlane(float) */

void __thiscall dice::ref2::rend::RenderView::setNearPlane(RenderView *this,float param_1)

{
  *(float *)(this + 0x28) = param_1;
  this[0x311] = (RenderView)0x1;
  this[0x312] = (RenderView)0x1;
  return;
}

