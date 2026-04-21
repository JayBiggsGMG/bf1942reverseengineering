// Original: getGoalPoint
// Cleaned: getGoalPoint
// Address: 0x0853D4C0


/* dice::bf::ai::WPBeachLanding::getGoalPoint(dice::ref2::Pos3&) */

undefined1 __thiscall dice::bf::ai::WPBeachLanding::getGoalPoint(WPBeachLanding *this,Pos3 *param_1)

{
  undefined1 uVar1;
  undefined4 local_164;
  undefined4 local_160;
  
  local_160 = 0;
  local_164 = 0;
  if (this[0xc] == (WPBeachLanding)0x0) {
    uVar1 = AILandingZone::getApproachPosition
                      (*(AILandingZone **)(this + 0x1c),*(int *)(this + 8),(Pos2 *)&local_164,10.0);
  }
  else {
    uVar1 = AILandingZone::getBeachPosition
                      (*(AILandingZone **)(this + 0x1c),*(int *)(this + 8),(Pos2 *)&local_164);
  }
  ref2::pos2ToPos3XZ((Pos2 *)&local_164,param_1);
  return uVar1;
}

