// Original: getTriRemovalRendering
// Cleaned: getTriRemovalRendering
// Address: 0x084857C0


/* dice::bf::ai::AIPathfinding::getTriRemovalRendering() const */

uint __thiscall dice::bf::ai::AIPathfinding::getTriRemovalRendering(AIPathfinding *this)

{
  return *(uint *)(this + 0x4c) >> 3 & 1;
}

