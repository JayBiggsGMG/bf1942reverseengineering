// Original: setBrush
// Cleaned: setBrush
// Address: 0x084859B0


/* dice::bf::ai::AIPathfinding::setBrush(unsigned int, float) */

void __thiscall
dice::bf::ai::AIPathfinding::setBrush(AIPathfinding *this,uint param_1,float param_2)

{
  if (param_1 < (uint)(*(int *)(this + 0xc) - *(int *)(this + 8) >> 2)) {
    **(float **)(*(int *)(this + 8) + param_1 * 4) = param_2;
  }
  return;
}

