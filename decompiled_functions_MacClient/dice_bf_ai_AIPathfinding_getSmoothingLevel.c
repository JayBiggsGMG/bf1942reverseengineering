/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::getSmoothingLevel
 * Entry: 00729c90
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::getSmoothingLevel(unsigned int) const */

undefined4 __thiscall
dice::bf::ai::AIPathfinding::getSmoothingLevel(AIPathfinding *this,uint param_1)

{
  return *(undefined4 *)(*(int *)(*(int *)(this + 0x20) + param_1 * 4) + 0x10);
}


