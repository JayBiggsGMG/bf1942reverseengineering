/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::requestSoldierPose
 * Entry: 00705760
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::requestSoldierPose(dice::bf::ai::SoldierPose) */

void __thiscall dice::bf::ai::BotMain::requestSoldierPose(BotMain *this,undefined4 param_2)

{
  if (this[0x224] != (BotMain)0x0) {
    return;
  }
  *(undefined4 *)(this + 0x21c) = param_2;
  return;
}


