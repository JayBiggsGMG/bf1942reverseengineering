/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::addToMoveInclination
 * Entry: 007050d4
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::addToMoveInclination(float) */

void __thiscall dice::bf::ai::BotMain::addToMoveInclination(BotMain *this,float param_1)

{
  *(float *)(this + 0x1e8) = *(float *)(this + 0x1e8) + param_1;
  return;
}


