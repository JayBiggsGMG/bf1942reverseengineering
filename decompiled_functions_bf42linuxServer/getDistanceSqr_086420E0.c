// Original: getDistanceSqr
// Cleaned: getDistanceSqr
// Address: 0x086420E0


/* dice::bf::ai::AILandingZone::getDistanceSqr(dice::ref2::Pos3 const&) const */

void __thiscall dice::bf::ai::AILandingZone::getDistanceSqr(AILandingZone *this,Pos3 *param_1)

{
  undefined4 local_14;
  undefined4 local_10;
  
  local_14 = 0;
  local_10 = 0;
  ref2::pos3ToPos2XZ(param_1,(Pos2 *)&local_14);
  getDistanceSqr(this,(Pos2 *)&local_14);
  return;
}

