// Original: setSearchMapMaxSlope
// Cleaned: setSearchMapMaxSlope
// Address: 0x08485830


/* dice::bf::ai::AIPathfinding::setSearchMapMaxSlope(unsigned int, float) */

void __thiscall
dice::bf::ai::AIPathfinding::setSearchMapMaxSlope(AIPathfinding *this,uint param_1,float param_2)

{
  if (param_1 < (uint)(*(int *)(this + 0xc) - *(int *)(this + 8) >> 2)) {
    *(float *)(*(int *)(*(int *)(this + 8) + param_1 * 4) + 0x140) = param_2;
  }
  return;
}

