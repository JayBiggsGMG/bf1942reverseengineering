// Original: getGoalPoint
// Cleaned: getGoalPoint
// Address: 0x0853F720


/* dice::bf::ai::WPPatrol::getGoalPoint(dice::ref2::Pos3&) */

undefined4 __thiscall dice::bf::ai::WPPatrol::getGoalPoint(WPPatrol *this,Pos3 *param_1)

{
  int iVar1;
  
  iVar1 = **(int **)(this + 0x10);
  *(undefined4 *)param_1 = *(undefined4 *)(iVar1 + 8);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar1 + 0x10);
  return 1;
}

