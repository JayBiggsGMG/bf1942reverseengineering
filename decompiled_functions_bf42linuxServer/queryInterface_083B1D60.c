// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x083B1D60


/* dice::ref2::geom::ParticleSystemTemplate::queryInterface(unsigned int) const */

ParticleSystemTemplate * __thiscall
dice::ref2::geom::ParticleSystemTemplate::queryInterface(ParticleSystemTemplate *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IPersist)) {
    this = (ParticleSystemTemplate *)((param_1 != IID_IGeometryTemplate) - 1 & (uint)this);
  }
  return this;
}

