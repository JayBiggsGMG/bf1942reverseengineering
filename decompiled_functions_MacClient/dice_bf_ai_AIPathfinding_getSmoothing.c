/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::getSmoothing
 * Entry: 00729bbc
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::getSmoothing(unsigned int) const */

undefined4 __thiscall dice::bf::ai::AIPathfinding::getSmoothing(AIPathfinding *this,uint param_1)

{
  return *(undefined4 *)(*(int *)(*(int *)(this + 0x20) + param_1 * 4) + 0xc);
}


