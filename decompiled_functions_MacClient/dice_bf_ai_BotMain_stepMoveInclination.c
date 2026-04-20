/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::stepMoveInclination
 * Entry: 007050e4
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::stepMoveInclination() */

void __thiscall dice::bf::ai::BotMain::stepMoveInclination(BotMain *this)

{
  *(float *)(this + 0x1e0) = *(float *)(this + 0x1e8) * 0.2 + *(float *)(this + 0x1e0) * 0.8;
  *(float *)(this + 0x1e8) = 0.0;
  return;
}


