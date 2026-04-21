// Original: setFloodingRendering
// Cleaned: setFloodingRendering
// Address: 0x08485700


/* dice::bf::ai::AIPathfinding::setFloodingRendering(bool) */

void __thiscall dice::bf::ai::AIPathfinding::setFloodingRendering(AIPathfinding *this,bool param_1)

{
  if (param_1) {
    *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) | 2;
  }
  else {
    *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) & 0xfffffffd;
  }
  return;
}

