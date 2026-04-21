/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::getBrush
 * Entry: 0072dd54
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::getBrush(unsigned int) const */

double __thiscall dice::bf::ai::AIPathfinding::getBrush(AIPathfinding *this,uint param_1)

{
  float fVar1;
  
  if (param_1 < *(uint *)(this + 0xc)) {
    fVar1 = **(float **)(*(int *)(this + 8) + param_1 * 4);
  }
  else {
    fVar1 = 0.0;
  }
  return (double)fVar1;
}


