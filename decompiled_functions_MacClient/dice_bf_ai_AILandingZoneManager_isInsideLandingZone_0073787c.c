/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AILandingZoneManager::isInsideLandingZone
 * Entry: 0073787c
 * Naming: semantic
 */


/* dice::bf::ai::AILandingZoneManager::isInsideLandingZone(dice::ref2::Pos3 const&,
   dice::bf::ai::AILandingZone*&) const */

undefined8 __thiscall
dice::bf::ai::AILandingZoneManager::isInsideLandingZone
          (AILandingZoneManager *this,Pos3 *param_1,AILandingZone **param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = *(undefined4 **)(this + 0x10);
  puVar3 = puVar2 + *(int *)(this + 0x14);
  while( true ) {
    if (puVar2 == puVar3) {
      *param_2 = (AILandingZone *)0x0;
      return 0;
    }
    cVar1 = AILandingZone::isInZone((AILandingZone *)*puVar2,param_1);
    if (cVar1 != '\0') break;
    puVar2 = puVar2 + 1;
  }
  *param_2 = (AILandingZone *)*puVar2;
  return 1;
}


