/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::ParticleSystemTemplate::setNumAnimationFrames
 * Entry: 0032138c
 * Naming: semantic
 */


/* dice::ref2::geom::ParticleSystemTemplate::setNumAnimationFrames(int) */

void __thiscall
dice::ref2::geom::ParticleSystemTemplate::setNumAnimationFrames
          (ParticleSystemTemplate *this,int param_1)

{
  *(int *)(this + 0x588) = param_1;
  if (param_1 == 0) {
    return;
  }
  this[0x584] = (ParticleSystemTemplate)0x1;
  this[0x585] = (ParticleSystemTemplate)0x1;
  return;
}


