/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::RenderView::setProjectionType
 * Entry: 0024ac94
 * Naming: semantic
 */


/* dice::ref2::rend::RenderView::setProjectionType(dice::ref2::rend::ProjectionType) */

void __thiscall dice::ref2::rend::RenderView::setProjectionType(RenderView *this,int param_2)

{
  if (*(int *)(this + 0x18) == param_2) {
    return;
  }
  *(int *)(this + 0x18) = param_2;
  this[0x311] = (RenderView)0x1;
  this[0x312] = (RenderView)0x1;
  return;
}


