/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::setSmoothing
 * Entry: 00729ba8
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::setSmoothing(unsigned int, unsigned int) */

void __thiscall
dice::bf::ai::AIPathfinding::setSmoothing(AIPathfinding *this,uint param_1,uint param_2)

{
  *(uint *)(*(int *)(*(int *)(this + 0x20) + param_1 * 4) + 0xc) = param_2;
  return;
}


