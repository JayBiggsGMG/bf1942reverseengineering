// Original: setWaterDepth
// Cleaned: setWaterDepth
// Address: 0x084858B0


/* dice::bf::ai::AIPathfinding::setWaterDepth(unsigned int, float) */

void __thiscall
dice::bf::ai::AIPathfinding::setWaterDepth(AIPathfinding *this,uint param_1,float param_2)

{
  if (param_1 < (uint)(*(int *)(this + 0xc) - *(int *)(this + 8) >> 2)) {
    *(float *)(*(int *)(*(int *)(this + 8) + param_1 * 4) + 0x13c) = param_2;
  }
  return;
}

