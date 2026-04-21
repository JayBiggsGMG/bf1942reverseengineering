/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AILandingZone::getDistanceSqr
 * Entry: 006193fc
 * Naming: semantic
 */


/* dice::bf::ai::AILandingZone::getDistanceSqr(dice::ref2::Pos3 const&) const */

void __thiscall dice::bf::ai::AILandingZone::getDistanceSqr(AILandingZone *this,Pos3 *param_1)

{
  float local_20;
  float local_1c;
  
  local_20 = 0.0;
  local_1c = 0.0;
  ref2::pos3ToPos2XZ(param_1,(Pos2 *)&local_20);
  getDistanceSqr(this,(Pos2 *)&local_20);
  return;
}


