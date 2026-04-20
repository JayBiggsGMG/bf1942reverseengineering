/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AILandingZone::isInZone
 * Entry: 0061917c
 * Naming: semantic
 */


/* dice::bf::ai::AILandingZone::isInZone(dice::ref2::Pos2 const&) const */

void __thiscall dice::bf::ai::AILandingZone::isInZone(AILandingZone *this,Pos2 *param_1)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_14 = *(undefined4 *)(this + 4);
  local_1c = *(undefined4 *)(param_1 + 4);
  local_c = *(undefined4 *)(this + 0xc);
  local_10 = *(undefined4 *)(this + 8);
  local_18 = *(undefined4 *)this;
  local_20 = *(undefined4 *)param_1;
  ref2::insideCornerBox((Vec2 *)&local_20,(Vec2 *)&local_18,(Vec2 *)&local_10);
  return;
}


