// Original: getViewMatrix
// Cleaned: getViewMatrix
// Address: 0x0844B6D0


/* dice::ref2::rend::RenderView::getViewMatrix() const */

RenderView * __thiscall dice::ref2::rend::RenderView::getViewMatrix(RenderView *this)

{
  if (this[0x310] != (RenderView)0x0) {
    calcRotationMatrixFromAllVectors<float>
              ((BaseMatrix4 *)(this + 0x7c),(BaseVector3 *)(this + 0x5c),
               (BaseVector3 *)(this + 0x4c),(BaseVector3 *)(this + 0x3c),
               (BaseVector3 *)(this + 0x6c));
    this[0x310] = (RenderView)0x0;
  }
  return this + 0x7c;
}

