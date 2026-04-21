/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::getFloodingRendering
 * Entry: 0072db54
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::getFloodingRendering() const */

uint __thiscall dice::bf::ai::AIPathfinding::getFloodingRendering(AIPathfinding *this)

{
  return *(uint *)(this + 0x54) >> 1 & 1;
}


