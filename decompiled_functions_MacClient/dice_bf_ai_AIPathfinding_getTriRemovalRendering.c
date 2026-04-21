/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::getTriRemovalRendering
 * Entry: 0072dbc4
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::getTriRemovalRendering() const */

uint __thiscall dice::bf::ai::AIPathfinding::getTriRemovalRendering(AIPathfinding *this)

{
  return *(uint *)(this + 0x54) >> 3 & 1;
}


