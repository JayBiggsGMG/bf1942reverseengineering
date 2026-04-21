// Original: setLandscapeRendering
// Cleaned: setLandscapeRendering
// Address: 0x084856C0


/* dice::bf::ai::AIPathfinding::setLandscapeRendering(bool) */

void __thiscall dice::bf::ai::AIPathfinding::setLandscapeRendering(AIPathfinding *this,bool param_1)

{
  if (param_1) {
    *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) | 1;
  }
  else {
    *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) & 0xfffffffe;
  }
  return;
}

