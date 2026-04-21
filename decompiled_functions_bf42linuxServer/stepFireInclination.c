// Original: stepFireInclination
// Cleaned: stepFireInclination
// Address: 0x085353D0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BotMain::stepFireInclination() */

void __thiscall dice::bf::ai::BotMain::stepFireInclination(BotMain *this)

{
  float fVar1;
  float fVar2;
  
  fVar1 = _DAT_08686c54 * *(float *)(this + 0x1a4);
  fVar2 = _DAT_08679274 * *(float *)(this + 0x1ac);
  *(undefined4 *)(this + 0x1ac) = 0;
  *(float *)(this + 0x1a4) = fVar2 + fVar1;
  return;
}

