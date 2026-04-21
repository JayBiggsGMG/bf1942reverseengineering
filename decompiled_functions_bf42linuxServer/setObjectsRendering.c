// Original: setObjectsRendering
// Cleaned: setObjectsRendering
// Address: 0x08485740


/* dice::bf::ai::AIPathfinding::setObjectsRendering(bool) */

void __thiscall dice::bf::ai::AIPathfinding::setObjectsRendering(AIPathfinding *this,bool param_1)

{
  if (param_1) {
    *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) | 4;
  }
  else {
    *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) & 0xfffffffb;
  }
  return;
}

