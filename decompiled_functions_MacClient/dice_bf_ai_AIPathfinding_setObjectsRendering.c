/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::setObjectsRendering
 * Entry: 0072db60
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::setObjectsRendering(__bool8) */

void __thiscall dice::bf::ai::AIPathfinding::setObjectsRendering(AIPathfinding *this,char param_2)

{
  if (param_2 != '\0') {
    *(uint *)(this + 0x54) = *(uint *)(this + 0x54) | 4;
    return;
  }
  *(uint *)(this + 0x54) = *(uint *)(this + 0x54) & ~(*(uint *)(this + 0x54) & 4);
  return;
}


