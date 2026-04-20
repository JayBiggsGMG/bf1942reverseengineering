// Original: setUseUVRotation
// Cleaned: setUseUVRotation
// Address: 0x083B1960


/* dice::ref2::geom::ParticleSystemTemplate::setUseUVRotation(bool) */

void __thiscall
dice::ref2::geom::ParticleSystemTemplate::setUseUVRotation
          (ParticleSystemTemplate *this,bool param_1)

{
  if (this[0x1c] == (ParticleSystemTemplate)0x0) {
    build(this);
  }
  this[0x59d] = (ParticleSystemTemplate)param_1;
  *(uint *)(this + 0x598) = (uint)param_1 * 3 + 1;
  return;
}

