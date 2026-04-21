// Original: setDestBlendMode
// Cleaned: setDestBlendMode
// Address: 0x083B1930


/* dice::ref2::geom::ParticleSystemTemplate::setDestBlendMode(dice::ref2::rend::BlendMode) */

void __thiscall
dice::ref2::geom::ParticleSystemTemplate::setDestBlendMode
          (ParticleSystemTemplate *this,undefined4 param_2)

{
  if (this[0x1c] == (ParticleSystemTemplate)0x0) {
    build(this);
  }
  *(undefined4 *)(this + 0x594) = param_2;
  return;
}

