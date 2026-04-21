// Original: getProjectionMatrix
// Cleaned: getProjectionMatrix
// Address: 0x0844B720


/* dice::ref2::rend::RenderView::getProjectionMatrix() const */

RenderView * __thiscall dice::ref2::rend::RenderView::getProjectionMatrix(RenderView *this)

{
  updateProjectionMatrix(this);
  return this + 0xbc;
}

