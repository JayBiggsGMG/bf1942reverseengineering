/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::getWaterCutOffDepth
 * Entry: 0072dcf0
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::getWaterCutOffDepth(unsigned int) const */

double __thiscall dice::bf::ai::AIPathfinding::getWaterCutOffDepth(AIPathfinding *this,uint param_1)

{
  float fVar1;
  
  if (param_1 < *(uint *)(this + 0xc)) {
    fVar1 = *(float *)(*(int *)(*(int *)(this + 8) + param_1 * 4) + 0x148);
  }
  else {
    fVar1 = 0.0;
  }
  return (double)fVar1;
}


