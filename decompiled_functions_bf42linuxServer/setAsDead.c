// Original: setAsDead
// Cleaned: setAsDead
// Address: 0x0863EB90


/* dice::bf::ai::SAI::BotInfo::setAsDead(dice::bf::ai::SAI*) */

void dice::bf::ai::SAI::BotInfo::setAsDead(SAI *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}

