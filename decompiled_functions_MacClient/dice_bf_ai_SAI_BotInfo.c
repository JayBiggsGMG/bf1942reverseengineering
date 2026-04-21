/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::BotInfo::BotInfo
 * Entry: 00628734
 * Naming: semantic
 */


/* dice::bf::ai::SAI::BotInfo::BotInfo(dice::bf::ai::Bot*) */

void __thiscall dice::bf::ai::SAI::BotInfo::BotInfo(BotInfo *this,Bot *param_1)

{
  *(Bot **)this = param_1;
  *(undefined4 *)(this + 4) = 0xffffffff;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  *(float *)(this + 0x10) = 0.0;
  *(float *)(this + 0x14) = 0.0;
  return;
}


