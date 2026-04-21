/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::getClosestLandingZone
 * Entry: 0061cba8
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::getClosestLandingZone(dice::ref2::Pos3 const&) */

void __thiscall
dice::bf::ai::AIStrategicArea::getClosestLandingZone(AIStrategicArea *this,Pos3 *param_1)

{
  float local_20;
  float local_1c;
  
  local_20 = 0.0;
  local_1c = 0.0;
  ref2::pos3ToPos2XZ(param_1,(Pos2 *)&local_20);
  getClosestLandingZone(this,(Pos2 *)&local_20);
  return;
}


