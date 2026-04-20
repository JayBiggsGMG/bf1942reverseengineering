/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WPEmpty::getGoalPoint
 * Entry: 007083e4
 * Naming: semantic
 */


/* dice::bf::ai::WPEmpty::getGoalPoint(dice::ref2::Pos3&) */

undefined8 __thiscall dice::bf::ai::WPEmpty::getGoalPoint(WPEmpty *this,Pos3 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(this + 0xc);
  *(undefined4 *)param_1 = *(undefined4 *)(this + 8);
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0x10);
  return 1;
}


