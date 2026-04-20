/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::setFloodingRendering
 * Entry: 0072db28
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::setFloodingRendering(__bool8) */

void __thiscall dice::bf::ai::AIPathfinding::setFloodingRendering(AIPathfinding *this,char param_2)

{
  if (param_2 != '\0') {
    *(uint *)(this + 0x54) = *(uint *)(this + 0x54) | 2;
    return;
  }
  *(uint *)(this + 0x54) = *(uint *)(this + 0x54) & ~(*(uint *)(this + 0x54) & 2);
  return;
}


