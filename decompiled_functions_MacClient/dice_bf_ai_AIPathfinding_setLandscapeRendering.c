/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::setLandscapeRendering
 * Entry: 0072daf0
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::setLandscapeRendering(__bool8) */

void __thiscall dice::bf::ai::AIPathfinding::setLandscapeRendering(AIPathfinding *this,char param_2)

{
  if (param_2 != '\0') {
    *(uint *)(this + 0x54) = *(uint *)(this + 0x54) | 1;
    return;
  }
  *(uint *)(this + 0x54) = *(uint *)(this + 0x54) & ~(*(uint *)(this + 0x54) & 1);
  return;
}


