/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::getClosestLandingZone
 * Entry: 0061cb04
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::getClosestLandingZone(dice::ref2::Pos2 const&) */

undefined4 __thiscall
dice::bf::ai::AIStrategicArea::getClosestLandingZone(AIStrategicArea *this,Pos2 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  double dVar3;
  double dVar4;
  
  dVar4 = 1000000000.0;
  uVar1 = 0;
  for (puVar2 = *(undefined4 **)(this + 0x154);
      puVar2 != (undefined4 *)(*(int *)(this + 0x154) + *(int *)(this + 0x158) * 4);
      puVar2 = puVar2 + 1) {
    dVar3 = (double)AILandingZone::getDistanceSqr((AILandingZone *)*puVar2,param_1);
    if (dVar3 < dVar4) {
      uVar1 = *puVar2;
      dVar4 = dVar3;
    }
  }
  return uVar1;
}


