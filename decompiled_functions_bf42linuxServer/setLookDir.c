// Original: setLookDir
// Cleaned: setLookDir
// Address: 0x0852D980


/* dice::bf::ai::BotMain::setLookDir(dice::ref2::Vec3 const&) */

BotMain * __thiscall dice::bf::ai::BotMain::setLookDir(BotMain *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0xa4) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0xa8) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0xac) = *(undefined4 *)(param_1 + 8);
  return this + 0xa4;
}

