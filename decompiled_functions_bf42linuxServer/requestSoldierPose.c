// Original: requestSoldierPose
// Cleaned: requestSoldierPose
// Address: 0x08535980


/* dice::bf::ai::BotMain::requestSoldierPose(dice::bf::ai::SoldierPose) */

void __thiscall dice::bf::ai::BotMain::requestSoldierPose(BotMain *this,undefined4 param_2)

{
  if (this[0x1d4] == (BotMain)0x0) {
    *(undefined4 *)(this + 0x1cc) = param_2;
  }
  return;
}

