/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Vehicle::getLevelCost
 * Entry: 008d6d00
 * Naming: semantic
 */


/* dice::bf::ai::Vehicle::getLevelCost(unsigned int) const */

undefined4 __thiscall dice::bf::ai::Vehicle::getLevelCost(Vehicle *this,uint param_1)

{
  return *(undefined4 *)(*(int *)(this + 0x3c) + param_1 * 4);
}


