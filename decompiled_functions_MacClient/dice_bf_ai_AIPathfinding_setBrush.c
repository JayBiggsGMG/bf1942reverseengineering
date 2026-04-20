/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::setBrush
 * Entry: 0072dd34
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::setBrush(unsigned int, float) */

void __thiscall
dice::bf::ai::AIPathfinding::setBrush(AIPathfinding *this,uint param_1,float param_2)

{
  if (*(uint *)(this + 0xc) <= param_1) {
    return;
  }
  **(float **)(*(int *)(this + 8) + param_1 * 4) = param_2;
  return;
}


