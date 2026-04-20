// Original: setTriRemovalRendering
// Cleaned: setTriRemovalRendering
// Address: 0x08485790


/* dice::bf::ai::AIPathfinding::setTriRemovalRendering(bool) */

void __thiscall
dice::bf::ai::AIPathfinding::setTriRemovalRendering(AIPathfinding *this,bool param_1)

{
  if (param_1) {
    *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) | 8;
  }
  else {
    *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) & 0xfffffff7;
  }
  return;
}

