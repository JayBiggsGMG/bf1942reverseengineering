// Original: setSizeOverTime
// Cleaned: setSizeOverTime
// Address: 0x08212F60


/* dice::ref2::world::ParticleTemplate::setSizeOverTime(int, float) */

void __thiscall
dice::ref2::world::ParticleTemplate::setSizeOverTime
          (ParticleTemplate *this,int param_1,float param_2)

{
  if ((uint)param_1 < 0x65) {
    *(float *)(this + param_1 * 4 + 0x240) = ABS(param_2);
    *(uint *)(this + (param_1 >> 5) * 4 + 0x3d4) =
         *(uint *)(this + (param_1 >> 5) * 4 + 0x3d4) | 1 << ((byte)param_1 & 0x1f);
    OverTimeDistribution::generateDistribution((OverTimeDistribution *)(this + 0x23c));
  }
  return;
}

