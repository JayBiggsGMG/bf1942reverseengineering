// Original: setObjectLocalRendering
// Cleaned: setObjectLocalRendering
// Address: 0x084857E0


/* dice::bf::ai::AIPathfinding::setObjectLocalRendering(bool) */

void __thiscall
dice::bf::ai::AIPathfinding::setObjectLocalRendering(AIPathfinding *this,bool param_1)

{
  if (param_1) {
    *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) | 0x10;
  }
  else {
    *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) & 0xffffffef;
  }
  return;
}

