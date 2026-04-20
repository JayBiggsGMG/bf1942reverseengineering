// Original: build
// Cleaned: build
// Address: 0x083B1750


/* dice::ref2::geom::ParticleSystemTemplate::build() */

undefined4 __thiscall dice::ref2::geom::ParticleSystemTemplate::build(ParticleSystemTemplate *this)

{
  if (this[0x1c] == (ParticleSystemTemplate)0x0) {
    *(undefined4 *)(this + 0x30) = *(undefined4 *)(this + 0x2c);
    this[0x34] = (ParticleSystemTemplate)0x0;
    this[0x1c] = (ParticleSystemTemplate)0x1;
  }
  return 1;
}

