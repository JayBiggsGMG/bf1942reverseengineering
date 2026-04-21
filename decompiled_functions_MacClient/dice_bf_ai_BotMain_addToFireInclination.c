/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::addToFireInclination
 * Entry: 00705138
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::addToFireInclination(float) */

void __thiscall dice::bf::ai::BotMain::addToFireInclination(BotMain *this,float param_1)

{
  *(float *)(this + 0x1ec) = *(float *)(this + 0x1ec) + param_1;
  return;
}


