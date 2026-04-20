// Original: getGoalPoint
// Cleaned: getGoalPoint
// Address: 0x0853CB40


/* dice::bf::ai::WPAltitudeMoveTo::getGoalPoint(dice::ref2::Pos3&) */

bool __thiscall dice::bf::ai::WPAltitudeMoveTo::getGoalPoint(WPAltitudeMoveTo *this,Pos3 *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(this + 0x1c);
  piVar2 = (int *)*piVar1;
  if (piVar2 != piVar1) {
    *(int *)param_1 = piVar2[2];
    *(int *)(param_1 + 4) = piVar2[3];
    *(int *)(param_1 + 8) = piVar2[4];
  }
  return piVar2 != piVar1;
}

