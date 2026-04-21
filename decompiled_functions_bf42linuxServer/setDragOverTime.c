// Original: setDragOverTime
// Cleaned: setDragOverTime
// Address: 0x08213010


/* dice::ref2::world::ParticleTemplate::setDragOverTime(int, float) */

void __thiscall
dice::ref2::world::ParticleTemplate::setDragOverTime
          (ParticleTemplate *this,int param_1,float param_2)

{
  if (100 < (uint)param_1) {
    return;
  }
  *(float *)(this + param_1 * 4 + 0x590) = param_2;
  *(uint *)(this + (param_1 >> 5) * 4 + 0x724) =
       *(uint *)(this + (param_1 >> 5) * 4 + 0x724) | 1 << ((byte)param_1 & 0x1f);
  OverTimeDistribution::generateDistribution((OverTimeDistribution *)(this + 0x58c));
  return;
}

