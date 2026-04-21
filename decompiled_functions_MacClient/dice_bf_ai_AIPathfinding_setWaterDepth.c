/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::setWaterDepth
 * Entry: 0072dc6c
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::setWaterDepth(unsigned int, float) */

void __thiscall
dice::bf::ai::AIPathfinding::setWaterDepth(AIPathfinding *this,uint param_1,float param_2)

{
  if (*(uint *)(this + 0xc) <= param_1) {
    return;
  }
  *(float *)(*(int *)(*(int *)(this + 8) + param_1 * 4) + 0x14c) = param_2;
  return;
}


