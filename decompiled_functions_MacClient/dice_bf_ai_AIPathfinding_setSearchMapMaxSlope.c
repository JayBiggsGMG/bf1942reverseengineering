/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::setSearchMapMaxSlope
 * Entry: 0072dc08
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::setSearchMapMaxSlope(unsigned int, float) */

void __thiscall
dice::bf::ai::AIPathfinding::setSearchMapMaxSlope(AIPathfinding *this,uint param_1,float param_2)

{
  if (*(uint *)(this + 0xc) <= param_1) {
    return;
  }
  *(float *)(*(int *)(*(int *)(this + 8) + param_1 * 4) + 0x150) = param_2;
  return;
}


