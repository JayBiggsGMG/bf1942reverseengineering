// Original: getGoalPoint
// Cleaned: getGoalPoint
// Address: 0x0853DF30


/* dice::bf::ai::WPEmpty::getGoalPoint(dice::ref2::Pos3&) */

undefined4 __thiscall dice::bf::ai::WPEmpty::getGoalPoint(WPEmpty *this,Pos3 *param_1)

{
  *(undefined4 *)param_1 = *(undefined4 *)(this + 8);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0x10);
  return 1;
}

