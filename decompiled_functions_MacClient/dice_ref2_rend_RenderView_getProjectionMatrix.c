/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::RenderView::getProjectionMatrix
 * Entry: 0024b04c
 * Naming: semantic
 */


/* dice::ref2::rend::RenderView::getProjectionMatrix() const */

longlong __thiscall dice::ref2::rend::RenderView::getProjectionMatrix(RenderView *this)

{
  updateProjectionMatrix();
  return (longlong)(int)this + 0xbc;
}


