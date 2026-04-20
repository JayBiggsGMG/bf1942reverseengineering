// Original: setIntensityOverTime
// Cleaned: setIntensityOverTime
// Address: 0x081EE370


/* dice::ref2::world::EmitterTemplate::setIntensityOverTime(int, float) */

void __thiscall
dice::ref2::world::EmitterTemplate::setIntensityOverTime
          (EmitterTemplate *this,int param_1,float param_2)

{
  if ((uint)param_1 < 0x65) {
    *(float *)(this + param_1 * 4 + 0x18c) = ABS(param_2);
    *(uint *)(this + (param_1 >> 5) * 4 + 800) =
         *(uint *)(this + (param_1 >> 5) * 4 + 800) | 1 << ((byte)param_1 & 0x1f);
    OverTimeDistribution::generateDistribution((OverTimeDistribution *)(this + 0x188));
  }
  return;
}

