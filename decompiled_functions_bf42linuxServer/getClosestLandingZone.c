// Original: getClosestLandingZone
// Cleaned: getClosestLandingZone
// Address: 0x08647250


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AIStrategicArea::getClosestLandingZone(dice::ref2::Pos2 const&) */

undefined4 __thiscall
dice::bf::ai::AIStrategicArea::getClosestLandingZone(AIStrategicArea *this,Pos2 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  longdouble lVar3;
  float local_18;
  
  uVar2 = 0;
  puVar1 = *(undefined4 **)(this + 0x144);
  local_18 = _DAT_086ba238;
  if (puVar1 != *(undefined4 **)(this + 0x148)) {
    do {
      lVar3 = (longdouble)AILandingZone::getDistanceSqr((AILandingZone *)*puVar1,param_1);
      if (lVar3 < (longdouble)local_18) {
        local_18 = (float)lVar3;
        uVar2 = *puVar1;
      }
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)(this + 0x148));
  }
  return uVar2;
}

