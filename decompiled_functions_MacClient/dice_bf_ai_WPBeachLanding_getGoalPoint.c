/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WPBeachLanding::getGoalPoint
 * Entry: 007080d8
 * Naming: semantic
 */


/* dice::bf::ai::WPBeachLanding::getGoalPoint(dice::ref2::Pos3&) */

undefined8 __thiscall dice::bf::ai::WPBeachLanding::getGoalPoint(WPBeachLanding *this,Pos3 *param_1)

{
  undefined8 uVar1;
  float local_20;
  float local_1c;
  
  local_20 = 0.0;
  local_1c = 0.0;
  if (this[0xc] == (WPBeachLanding)0x0) {
    uVar1 = AILandingZone::getApproachPosition
                      (*(AILandingZone **)(this + 0x1c),*(int *)(this + 8),(Pos2 *)&local_20,10.0);
    ref2::pos2ToPos3XZ((Pos2 *)&local_20,param_1);
  }
  else {
    uVar1 = AILandingZone::getBeachPosition
                      (*(AILandingZone **)(this + 0x1c),*(int *)(this + 8),(Pos2 *)&local_20);
    ref2::pos2ToPos3XZ((Pos2 *)&local_20,param_1);
  }
  return uVar1;
}


