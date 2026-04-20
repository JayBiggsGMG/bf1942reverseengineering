/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::getWaterDepth
 * Entry: 0072dc8c
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::getWaterDepth(unsigned int) const */

double __thiscall dice::bf::ai::AIPathfinding::getWaterDepth(AIPathfinding *this,uint param_1)

{
  float fVar1;
  
  if (param_1 < *(uint *)(this + 0xc)) {
    fVar1 = *(float *)(*(int *)(*(int *)(this + 8) + param_1 * 4) + 0x14c);
  }
  else {
    fVar1 = 0.0;
  }
  return (double)fVar1;
}


