// Original: isInZone
// Cleaned: isInZone
// Address: 0x08641F50


/* dice::bf::ai::AILandingZone::isInZone(dice::ref2::Pos3 const&) const */

undefined1 __thiscall dice::bf::ai::AILandingZone::isInZone(AILandingZone *this,Pos3 *param_1)

{
  undefined1 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  
  local_14 = 0;
  local_10 = 0;
  ref2::pos3ToPos2XZ(param_1,(Pos2 *)&local_14);
  uVar1 = isInZone(this,(Pos2 *)&local_14);
  return uVar1;
}

