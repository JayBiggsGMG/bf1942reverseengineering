// Original: setUsePointSprites
// Cleaned: setUsePointSprites
// Address: 0x083B19D0


/* dice::ref2::geom::ParticleSystemTemplate::setUsePointSprites(bool) */

void __thiscall
dice::ref2::geom::ParticleSystemTemplate::setUsePointSprites
          (ParticleSystemTemplate *this,bool param_1)

{
  this[0x5e5] = (ParticleSystemTemplate)param_1;
  if (param_1) {
    *(undefined4 *)(this + 0x588) = 8;
    *(ParticleSystemTemplate **)(this + 0x57c) = this + 0x5e8;
  }
  else {
    setUseUVRotation(this,(bool)this[0x59d]);
    *(undefined4 *)(this + 0x57c) = 0;
  }
  return;
}

