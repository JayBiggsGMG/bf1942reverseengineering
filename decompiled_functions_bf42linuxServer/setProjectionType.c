// Original: setProjectionType
// Cleaned: setProjectionType
// Address: 0x0844B5B0


/* dice::ref2::rend::RenderView::setProjectionType(dice::ref2::rend::ProjectionType) */

void __thiscall dice::ref2::rend::RenderView::setProjectionType(RenderView *this,int param_2)

{
  if (*(int *)(this + 0x18) != param_2) {
    *(int *)(this + 0x18) = param_2;
    this[0x311] = (RenderView)0x1;
    this[0x312] = (RenderView)0x1;
  }
  return;
}

