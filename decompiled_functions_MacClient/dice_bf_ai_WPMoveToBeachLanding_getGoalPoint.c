/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WPMoveToBeachLanding::getGoalPoint
 * Entry: 0070910c
 * Naming: semantic
 */


/* dice::bf::ai::WPMoveToBeachLanding::getGoalPoint(dice::ref2::Pos3&) */

undefined8 __thiscall
dice::bf::ai::WPMoveToBeachLanding::getGoalPoint(WPMoveToBeachLanding *this,Pos3 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  float local_20;
  float local_1c;
  
  local_20 = 0.0;
  local_1c = 0.0;
  if (*(int *)(this + 0x20) == 0) {
    if (this[0xc] == (WPMoveToBeachLanding)0x0) {
      uVar3 = AILandingZone::getApproachPosition
                        (*(AILandingZone **)(this + 0x1c),*(int *)(this + 8),(Pos2 *)&local_20,10.0)
      ;
      ref2::pos2ToPos3XZ((Pos2 *)&local_20,param_1);
    }
    else {
      uVar3 = AILandingZone::getBeachPosition
                        (*(AILandingZone **)(this + 0x1c),*(int *)(this + 8),(Pos2 *)&local_20);
      ref2::pos2ToPos3XZ((Pos2 *)&local_20,param_1);
    }
  }
  else {
    iVar1 = *(int *)(this + 0x28);
    uVar3 = 1;
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)param_1 = *(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(param_1 + 4) = uVar2;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar1 + 0x10);
  }
  return uVar3;
}


