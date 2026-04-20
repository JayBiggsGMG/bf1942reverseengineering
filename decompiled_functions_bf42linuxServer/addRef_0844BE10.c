// Original: addRef
// Cleaned: addRef
// Address: 0x0844BE10


/* dice::ref2::rend::RenderView::addRef() */

void __thiscall dice::ref2::rend::RenderView::addRef(RenderView *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

