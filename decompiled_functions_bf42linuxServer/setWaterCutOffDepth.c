// Original: setWaterCutOffDepth
// Cleaned: setWaterCutOffDepth
// Address: 0x08485930


/* dice::bf::ai::AIPathfinding::setWaterCutOffDepth(unsigned int, float) */

void __thiscall
dice::bf::ai::AIPathfinding::setWaterCutOffDepth(AIPathfinding *this,uint param_1,float param_2)

{
  if (param_1 < (uint)(*(int *)(this + 0xc) - *(int *)(this + 8) >> 2)) {
    *(float *)(*(int *)(*(int *)(this + 8) + param_1 * 4) + 0x138) = param_2;
  }
  return;
}

