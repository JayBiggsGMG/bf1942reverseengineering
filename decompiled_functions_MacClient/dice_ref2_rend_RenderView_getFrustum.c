/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::RenderView::getFrustum
 * Entry: 0024b0ac
 * Naming: semantic
 */


/* dice::ref2::rend::RenderView::getFrustum() const */

longlong __thiscall dice::ref2::rend::RenderView::getFrustum(RenderView *this)

{
  if (this[0x312] != (RenderView)0x0) {
    if (*(int *)(this + 0x18) == 1) {
      Frustum::setupOrtho(*(float *)(this + 0x34),*(float *)(this + 0x38),*(float *)(this + 0x28),
                          *(float *)(this + 0x28) + *(float *)(this + 0x2c));
    }
    else {
      Frustum::setupFrustum
                ((Frustum *)(this + 0x13c),*(float *)(this + 0x24),*(float *)(this + 0x30),
                 *(float *)(this + 0x28),*(float *)(this + 0x28) + *(float *)(this + 0x2c));
    }
    Frustum::transform((Frustum *)(this + 0x13c),(Mat4 *)(this + 0x3c));
    this[0x312] = (RenderView)0x0;
  }
  return (longlong)(int)this + 0x13c;
}


