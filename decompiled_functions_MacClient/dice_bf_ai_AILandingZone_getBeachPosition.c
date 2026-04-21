/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AILandingZone::getBeachPosition
 * Entry: 00619128
 * Naming: semantic
 */


/* dice::bf::ai::AILandingZone::getBeachPosition(int, dice::ref2::Pos2&) const */

undefined8 __thiscall
dice::bf::ai::AILandingZone::getBeachPosition(AILandingZone *this,int param_1,Pos2 *param_2)

{
  getRandomPosOnSide(0,this,*(undefined4 *)(this + 0x10),param_1,param_2);
  return 1;
}


