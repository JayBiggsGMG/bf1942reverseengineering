/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::RenderView::getProjectionMatrixTranspose
 * Entry: 0024b07c
 * Naming: semantic
 */


/* dice::ref2::rend::RenderView::getProjectionMatrixTranspose() const */

longlong __thiscall dice::ref2::rend::RenderView::getProjectionMatrixTranspose(RenderView *this)

{
  updateProjectionMatrix();
  return (longlong)(int)this + 0xfc;
}


