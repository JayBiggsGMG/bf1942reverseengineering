// Original: setMaxCorner
// Cleaned: setMaxCorner
// Address: 0x08642180


/* dice::bf::ai::AILandingZone::setMaxCorner(dice::ref2::Pos2 const&) */

void __thiscall dice::bf::ai::AILandingZone::setMaxCorner(AILandingZone *this,Pos2 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0xc) = uVar1;
  return;
}

