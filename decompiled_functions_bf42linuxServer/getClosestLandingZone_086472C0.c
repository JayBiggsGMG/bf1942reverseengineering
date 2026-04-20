// Original: getClosestLandingZone
// Cleaned: getClosestLandingZone
// Address: 0x086472C0


/* dice::bf::ai::AIStrategicArea::getClosestLandingZone(dice::ref2::Pos3 const&) */

void __thiscall
dice::bf::ai::AIStrategicArea::getClosestLandingZone(AIStrategicArea *this,Pos3 *param_1)

{
  undefined4 local_14;
  undefined4 local_10;
  
  local_14 = 0;
  local_10 = 0;
  ref2::pos3ToPos2XZ(param_1,(Pos2 *)&local_14);
  getClosestLandingZone(this,(Pos2 *)&local_14);
  return;
}

