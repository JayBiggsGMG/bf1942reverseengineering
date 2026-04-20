/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::ParticleSystemTemplate::setDestBlendMode
 * Entry: 003213f0
 * Naming: semantic
 */


/* dice::ref2::geom::ParticleSystemTemplate::setDestBlendMode(dice::ref2::rend::BlendMode) */

void __thiscall
dice::ref2::geom::ParticleSystemTemplate::setDestBlendMode
          (ParticleSystemTemplate *this,undefined4 param_2)

{
  if (this[0x24] == (ParticleSystemTemplate)0x0) {
    build(this);
  }
  *(undefined4 *)(this + 0x5a4) = param_2;
  return;
}


