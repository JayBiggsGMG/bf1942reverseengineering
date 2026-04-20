// Original: clearGravityModifierOverTime
// Cleaned: clearGravityModifierOverTime
// Address: 0x082130E0


/* dice::ref2::world::ParticleTemplate::clearGravityModifierOverTime(int, int) */

void __thiscall
dice::ref2::world::ParticleTemplate::clearGravityModifierOverTime
          (ParticleTemplate *this,int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  
  if ((((param_1 <= param_2) && (-1 < param_1)) && (param_2 < 0x65)) && (param_1 <= param_2)) {
    do {
      bVar1 = (byte)param_1 & 0x1f;
      iVar2 = param_1 >> 5;
      *(undefined4 *)(this + param_1 * 4 + 1000) = *(undefined4 *)(this + 0x3e4);
      param_1 = param_1 + 1;
      *(uint *)(this + iVar2 * 4 + 0x57c) =
           *(uint *)(this + iVar2 * 4 + 0x57c) & (-2 << bVar1 | 0xfffffffeU >> 0x20 - bVar1);
      OverTimeDistribution::generateDistribution((OverTimeDistribution *)(this + 0x3e4));
    } while (param_1 <= param_2);
  }
  return;
}

