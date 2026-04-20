/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::ParticleSystemTemplate::setUseUVRotation
 * Entry: 00321438
 * Naming: semantic
 */


/* dice::ref2::geom::ParticleSystemTemplate::setUseUVRotation(__bool8) */

void __thiscall
dice::ref2::geom::ParticleSystemTemplate::setUseUVRotation
          (ParticleSystemTemplate *this,ParticleSystemTemplate param_2)

{
  if (this[0x24] == (ParticleSystemTemplate)0x0) {
    build(this);
  }
  this[0x5ad] = param_2;
  if (param_2 == (ParticleSystemTemplate)0x0) {
    *(undefined4 *)(this + 0x5a8) = 0;
  }
  else {
    *(undefined4 *)(this + 0x5a8) = 2;
  }
  return;
}


