// Original: setGravityModifierOverTime
// Cleaned: setGravityModifierOverTime
// Address: 0x08212FC0


/* dice::ref2::world::ParticleTemplate::setGravityModifierOverTime(int, float) */

void __thiscall
dice::ref2::world::ParticleTemplate::setGravityModifierOverTime
          (ParticleTemplate *this,int param_1,float param_2)

{
  if (100 < (uint)param_1) {
    return;
  }
  *(float *)(this + param_1 * 4 + 1000) = param_2;
  *(uint *)(this + (param_1 >> 5) * 4 + 0x57c) =
       *(uint *)(this + (param_1 >> 5) * 4 + 0x57c) | 1 << ((byte)param_1 & 0x1f);
  OverTimeDistribution::generateDistribution((OverTimeDistribution *)(this + 0x3e4));
  return;
}

