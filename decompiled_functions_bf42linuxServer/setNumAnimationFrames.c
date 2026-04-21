// Original: setNumAnimationFrames
// Cleaned: setNumAnimationFrames
// Address: 0x083B18D0


/* dice::ref2::geom::ParticleSystemTemplate::setNumAnimationFrames(int) */

void __thiscall
dice::ref2::geom::ParticleSystemTemplate::setNumAnimationFrames
          (ParticleSystemTemplate *this,int param_1)

{
  *(int *)(this + 0x578) = param_1;
  if (param_1 != 0) {
    this[0x574] = (ParticleSystemTemplate)0x1;
    this[0x575] = (ParticleSystemTemplate)0x1;
  }
  return;
}

