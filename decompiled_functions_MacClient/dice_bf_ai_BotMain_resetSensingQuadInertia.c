/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::resetSensingQuadInertia
 * Entry: 007062d8
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::resetSensingQuadInertia(unsigned int) */

void __thiscall dice::bf::ai::BotMain::resetSensingQuadInertia(BotMain *this,uint param_1)

{
  *(float *)(this + param_1 * 4 + 0x240) = 0.0;
  return;
}


