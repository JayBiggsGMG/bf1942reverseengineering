// Original: getGoalPoint
// Cleaned: getGoalPoint
// Address: 0x0853F0E0


/* dice::bf::ai::WPMoveToBeachLanding::getGoalPoint(dice::ref2::Pos3&) */

undefined1 __thiscall
dice::bf::ai::WPMoveToBeachLanding::getGoalPoint(WPMoveToBeachLanding *this,Pos3 *param_1)

{
  int *piVar1;
  undefined1 uVar2;
  undefined4 local_164;
  undefined4 local_160;
  
  local_160 = 0;
  local_164 = 0;
  piVar1 = (int *)**(int **)(this + 0x20);
  if (piVar1 == *(int **)(this + 0x20)) {
    if (this[0xc] == (WPMoveToBeachLanding)0x0) {
      uVar2 = AILandingZone::getApproachPosition
                        (*(AILandingZone **)(this + 0x1c),*(int *)(this + 8),(Pos2 *)&local_164,10.0
                        );
    }
    else {
      uVar2 = AILandingZone::getBeachPosition
                        (*(AILandingZone **)(this + 0x1c),*(int *)(this + 8),(Pos2 *)&local_164);
    }
    ref2::pos2ToPos3XZ((Pos2 *)&local_164,param_1);
  }
  else {
    uVar2 = 1;
    *(int *)param_1 = piVar1[2];
    *(int *)(param_1 + 4) = piVar1[3];
    *(int *)(param_1 + 8) = piVar1[4];
  }
  return uVar2;
}

