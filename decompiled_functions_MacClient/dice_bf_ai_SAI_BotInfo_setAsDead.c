/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::BotInfo::setAsDead
 * Entry: 00629024
 * Naming: semantic
 */


/* dice::bf::ai::SAI::BotInfo::setAsDead(dice::bf::ai::SAI*) */

void dice::bf::ai::SAI::BotInfo::setAsDead(SAI *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(float *)(param_1 + 0x10) = 0.0;
  return;
}


