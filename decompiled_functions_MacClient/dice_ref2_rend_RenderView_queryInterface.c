/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::RenderView::queryInterface
 * Entry: 008428b0
 * Naming: semantic
 */


/* dice::ref2::rend::RenderView::queryInterface(unsigned int) const */

RenderView * __thiscall dice::ref2::rend::RenderView::queryInterface(RenderView *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0x7a13e)) {
    this = (RenderView *)0x0;
  }
  return this;
}


