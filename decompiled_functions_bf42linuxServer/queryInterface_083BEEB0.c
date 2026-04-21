// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x083BEEB0


/* dice::ref2::geom::StandardMeshRenderer::queryInterface(unsigned int) const */

StandardMeshRenderer * __thiscall
dice::ref2::geom::StandardMeshRenderer::queryInterface(StandardMeshRenderer *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IStandardMeshRenderer)) {
    this = (StandardMeshRenderer *)((uint)(this + 4) & (param_1 != io::IID_IFileChangeListener) - 1)
    ;
  }
  return this;
}

