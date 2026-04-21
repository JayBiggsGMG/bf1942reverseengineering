// Original: getProjectionMatrixTranspose
// Cleaned: getProjectionMatrixTranspose
// Address: 0x0844B740


/* dice::ref2::rend::RenderView::getProjectionMatrixTranspose() const */

RenderView * __thiscall dice::ref2::rend::RenderView::getProjectionMatrixTranspose(RenderView *this)

{
  updateProjectionMatrix(this);
  return this + 0xfc;
}

