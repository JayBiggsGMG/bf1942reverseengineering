// Original: setMinCorner
// Cleaned: setMinCorner
// Address: 0x08642160


/* dice::bf::ai::AILandingZone::setMinCorner(dice::ref2::Pos2 const&) */

void __thiscall dice::bf::ai::AILandingZone::setMinCorner(AILandingZone *this,Pos2 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = uVar1;
  return;
}

