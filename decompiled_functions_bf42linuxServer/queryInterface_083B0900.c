// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x083B0900


/* dice::ref2::geom::ParticleSystem::queryInterface(unsigned int) const */

ParticleSystem * __thiscall
dice::ref2::geom::ParticleSystem::queryInterface(ParticleSystem *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IGeometry)) {
    this = (ParticleSystem *)((param_1 != IID_IRenderable) - 1 & (uint)this);
  }
  return this;
}

