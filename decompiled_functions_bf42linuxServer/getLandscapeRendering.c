// Original: getLandscapeRendering
// Cleaned: getLandscapeRendering
// Address: 0x084856F0


/* dice::bf::ai::AIPathfinding::getLandscapeRendering() const */

uint __thiscall dice::bf::ai::AIPathfinding::getLandscapeRendering(AIPathfinding *this)

{
  return *(uint *)(this + 0x4c) & 1;
}

