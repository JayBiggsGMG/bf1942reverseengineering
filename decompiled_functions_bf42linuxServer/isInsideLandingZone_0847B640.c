// Original: isInsideLandingZone
// Cleaned: isInsideLandingZone
// Address: 0x0847B640


/* dice::bf::ai::AILandingZoneManager::isInsideLandingZone(dice::ref2::Pos3 const&,
   dice::bf::ai::AILandingZone*&) const */

undefined4 __thiscall
dice::bf::ai::AILandingZoneManager::isInsideLandingZone
          (AILandingZoneManager *this,Pos3 *param_1,AILandingZone **param_2)

{
  char cVar1;
  undefined4 *local_14;
  
  local_14 = *(undefined4 **)(this + 0x10);
  while( true ) {
    if (local_14 == *(undefined4 **)(this + 0x14)) {
      *param_2 = (AILandingZone *)0x0;
      return 0;
    }
    cVar1 = AILandingZone::isInZone((AILandingZone *)*local_14,param_1);
    if (cVar1 != '\0') break;
    local_14 = local_14 + 1;
  }
  *param_2 = (AILandingZone *)*local_14;
  return 1;
}

