// Original: setSrcBlendMode
// Cleaned: setSrcBlendMode
// Address: 0x083B1900


/* dice::ref2::geom::ParticleSystemTemplate::setSrcBlendMode(dice::ref2::rend::BlendMode) */

void __thiscall
dice::ref2::geom::ParticleSystemTemplate::setSrcBlendMode
          (ParticleSystemTemplate *this,undefined4 param_2)

{
  if (this[0x1c] == (ParticleSystemTemplate)0x0) {
    build(this);
  }
  *(undefined4 *)(this + 0x590) = param_2;
  return;
}

