/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::stepFireInclination
 * Entry: 00705148
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::stepFireInclination() */

void __thiscall dice::bf::ai::BotMain::stepFireInclination(BotMain *this)

{
  *(float *)(this + 0x1e4) = *(float *)(this + 0x1ec) * 0.2 + *(float *)(this + 0x1e4) * 0.8;
  *(float *)(this + 0x1ec) = 0.0;
  return;
}


