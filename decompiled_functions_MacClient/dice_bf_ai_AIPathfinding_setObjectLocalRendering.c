/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::setObjectLocalRendering
 * Entry: 0072dbd0
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::setObjectLocalRendering(__bool8) */

void __thiscall
dice::bf::ai::AIPathfinding::setObjectLocalRendering(AIPathfinding *this,char param_2)

{
  if (param_2 != '\0') {
    *(uint *)(this + 0x54) = *(uint *)(this + 0x54) | 0x10;
    return;
  }
  *(uint *)(this + 0x54) = *(uint *)(this + 0x54) & ~(*(uint *)(this + 0x54) & 0x10);
  return;
}


