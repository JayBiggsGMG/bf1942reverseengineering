// Original: getObjectLocalRendering
// Cleaned: getObjectLocalRendering
// Address: 0x08485810


/* dice::bf::ai::AIPathfinding::getObjectLocalRendering() const */

uint __thiscall dice::bf::ai::AIPathfinding::getObjectLocalRendering(AIPathfinding *this)

{
  return *(uint *)(this + 0x4c) >> 4 & 1;
}

