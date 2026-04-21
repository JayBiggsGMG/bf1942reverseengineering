// Original: getObjectsRendering
// Cleaned: getObjectsRendering
// Address: 0x08485770


/* dice::bf::ai::AIPathfinding::getObjectsRendering() const */

uint __thiscall dice::bf::ai::AIPathfinding::getObjectsRendering(AIPathfinding *this)

{
  return *(uint *)(this + 0x4c) >> 2 & 1;
}

