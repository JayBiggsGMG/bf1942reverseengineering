// Original: getFloodingRendering
// Cleaned: getFloodingRendering
// Address: 0x08485730


/* dice::bf::ai::AIPathfinding::getFloodingRendering() const */

uint __thiscall dice::bf::ai::AIPathfinding::getFloodingRendering(AIPathfinding *this)

{
  return *(uint *)(this + 0x4c) >> 1 & 1;
}

