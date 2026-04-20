// Original: setSmoothing
// Cleaned: setSmoothing
// Address: 0x08482270


/* dice::bf::ai::AIPathfinding::setSmoothing(unsigned int, unsigned int) */

void __thiscall
dice::bf::ai::AIPathfinding::setSmoothing(AIPathfinding *this,uint param_1,uint param_2)

{
  *(uint *)(*(int *)(param_1 * 4 + *(int *)(this + 0x20)) + 4) = param_2;
  return;
}

