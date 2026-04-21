/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::getObjectsRendering
 * Entry: 0072db8c
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::getObjectsRendering() const */

uint __thiscall dice::bf::ai::AIPathfinding::getObjectsRendering(AIPathfinding *this)

{
  return *(uint *)(this + 0x54) >> 2 & 1;
}


