// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0844BE50


/* dice::ref2::rend::RenderView::queryInterface(unsigned int) const */

RenderView * __thiscall dice::ref2::rend::RenderView::queryInterface(RenderView *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (RenderView *)((param_1 != IID_IRenderView) - 1 & (uint)this);
  }
  return this;
}

