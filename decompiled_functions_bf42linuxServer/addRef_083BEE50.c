// Original: addRef
// Cleaned: addRef
// Address: 0x083BEE50


/* dice::ref2::geom::StandardMeshRenderer::addRef() */

void __thiscall dice::ref2::geom::StandardMeshRenderer::addRef(StandardMeshRenderer *this)

{
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

