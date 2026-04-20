/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::getObjectLocalRendering
 * Entry: 0072dbfc
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::getObjectLocalRendering() const */

uint __thiscall dice::bf::ai::AIPathfinding::getObjectLocalRendering(AIPathfinding *this)

{
  return *(uint *)(this + 0x54) >> 4 & 1;
}


