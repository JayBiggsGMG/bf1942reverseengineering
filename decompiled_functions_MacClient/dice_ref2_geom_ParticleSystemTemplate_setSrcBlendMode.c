/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::ParticleSystemTemplate::setSrcBlendMode
 * Entry: 003213a8
 * Naming: semantic
 */


/* dice::ref2::geom::ParticleSystemTemplate::setSrcBlendMode(dice::ref2::rend::BlendMode) */

void __thiscall
dice::ref2::geom::ParticleSystemTemplate::setSrcBlendMode
          (ParticleSystemTemplate *this,undefined4 param_2)

{
  if (this[0x24] == (ParticleSystemTemplate)0x0) {
    build(this);
  }
  *(undefined4 *)(this + 0x5a0) = param_2;
  return;
}


