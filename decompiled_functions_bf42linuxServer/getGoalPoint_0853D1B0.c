// Original: getGoalPoint
// Cleaned: getGoalPoint
// Address: 0x0853D1B0


/* dice::bf::ai::WPAltitudePatrol::getGoalPoint(dice::ref2::Pos3&) */

undefined4 __thiscall
dice::bf::ai::WPAltitudePatrol::getGoalPoint(WPAltitudePatrol *this,Pos3 *param_1)

{
  int iVar1;
  
  iVar1 = **(int **)(this + 0x18);
  *(undefined4 *)param_1 = *(undefined4 *)(iVar1 + 8);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar1 + 0x10);
  return 1;
}

