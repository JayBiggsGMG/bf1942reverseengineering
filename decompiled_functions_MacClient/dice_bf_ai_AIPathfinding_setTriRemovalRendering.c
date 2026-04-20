/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::setTriRemovalRendering
 * Entry: 0072db98
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::setTriRemovalRendering(__bool8) */

void __thiscall
dice::bf::ai::AIPathfinding::setTriRemovalRendering(AIPathfinding *this,char param_2)

{
  if (param_2 != '\0') {
    *(uint *)(this + 0x54) = *(uint *)(this + 0x54) | 8;
    return;
  }
  *(uint *)(this + 0x54) = *(uint *)(this + 0x54) & ~(*(uint *)(this + 0x54) & 8);
  return;
}


