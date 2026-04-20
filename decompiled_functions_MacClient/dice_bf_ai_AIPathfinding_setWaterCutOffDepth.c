/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::setWaterCutOffDepth
 * Entry: 0072dcd0
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::setWaterCutOffDepth(unsigned int, float) */

void __thiscall
dice::bf::ai::AIPathfinding::setWaterCutOffDepth(AIPathfinding *this,uint param_1,float param_2)

{
  if (*(uint *)(this + 0xc) <= param_1) {
    return;
  }
  *(float *)(*(int *)(*(int *)(this + 8) + param_1 * 4) + 0x148) = param_2;
  return;
}


