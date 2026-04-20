/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::getLandscapeRendering
 * Entry: 0072db1c
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::getLandscapeRendering() const */

uint __thiscall dice::bf::ai::AIPathfinding::getLandscapeRendering(AIPathfinding *this)

{
  return *(uint *)(this + 0x54) & 1;
}


