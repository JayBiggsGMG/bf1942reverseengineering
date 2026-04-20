// Original: setAIMeshRendering
// Cleaned: setAIMeshRendering
// Address: 0x08485670


/* dice::bf::ai::AIPathfinding::setAIMeshRendering(bool) */

void __thiscall dice::bf::ai::AIPathfinding::setAIMeshRendering(AIPathfinding *this,bool param_1)

{
  if (param_1) {
    if (this[0x48] == (AIPathfinding)0x0) {
      this[0x48] = (AIPathfinding)0x1;
    }
  }
  else if (this[0x48] != (AIPathfinding)0x0) {
    this[0x48] = (AIPathfinding)0x0;
  }
  return;
}

