// Original: getBeachPosition
// Cleaned: getBeachPosition
// Address: 0x08641EB0


/* dice::bf::ai::AILandingZone::getBeachPosition(int, dice::ref2::Pos2&) const */

undefined4 __thiscall
dice::bf::ai::AILandingZone::getBeachPosition(AILandingZone *this,int param_1,Pos2 *param_2)

{
  getRandomPosOnSide(this,*(undefined4 *)(this + 0x10),param_1,param_2,0);
  return 1;
}

