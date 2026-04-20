// Original: stepMoveInclination
// Cleaned: stepMoveInclination
// Address: 0x08535340


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BotMain::stepMoveInclination() */

void __thiscall dice::bf::ai::BotMain::stepMoveInclination(BotMain *this)

{
  float fVar1;
  float fVar2;
  
  fVar1 = _DAT_08686c54 * *(float *)(this + 0x1a0);
  fVar2 = _DAT_08679274 * *(float *)(this + 0x1a8);
  *(undefined4 *)(this + 0x1a8) = 0;
  *(float *)(this + 0x1a0) = fVar2 + fVar1;
  return;
}

