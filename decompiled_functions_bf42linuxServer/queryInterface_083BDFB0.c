// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x083BDFB0


/* dice::ref2::geom::StandardMeshLightSampling::queryInterface(unsigned int) const */

StandardMeshLightSampling * __thiscall
dice::ref2::geom::StandardMeshLightSampling::queryInterface
          (StandardMeshLightSampling *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (StandardMeshLightSampling *)((param_1 != IID_ILightSampling2) - 1 & (uint)this);
  }
  return this;
}

