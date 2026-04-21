// Original: OverTimeVec4Distribution
// Cleaned: OverTimeVec4Distribution
// Address: 0x081F6680


/* dice::ref2::OverTimeVec4Distribution::OverTimeVec4Distribution(dice::ref2::Vec4) */

void __thiscall
dice::ref2::OverTimeVec4Distribution::OverTimeVec4Distribution
          (OverTimeVec4Distribution *this,float param_2,float param_3,float param_4,float param_5)

{
  OverTimeDistribution::OverTimeDistribution((OverTimeDistribution *)this,param_2);
  OverTimeDistribution::OverTimeDistribution((OverTimeDistribution *)(this + 0x1a8),param_3);
  OverTimeDistribution::OverTimeDistribution((OverTimeDistribution *)(this + 0x350),param_4);
  OverTimeDistribution::OverTimeDistribution((OverTimeDistribution *)(this + 0x4f8),param_5);
  return;
}

