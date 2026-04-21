// Original: getClosestObjectinCategory
// Cleaned: getClosestObjectinCategory
// Address: 0x0864D610


/* dice::bf::ai::AIStrategicObjectManager::getClosestObjectinCategory(dice::ref2::Vec3 const&, int,
   int, int, int) const */

undefined4 __thiscall
dice::bf::ai::AIStrategicObjectManager::getClosestObjectinCategory
          (AIStrategicObjectManager *this,Vec3 *param_1,int param_2,int param_3,int param_4,
          int param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  int iVar4;
  longdouble lVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  float local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  
  local_1c = 0.0;
  local_18 = 0;
  iVar2 = (**(code **)(*IAISettings::instance + 0x5c))(IAISettings::instance,param_4);
  if ((-1 < param_3) &&
     (iVar4 = *(int *)(this + 0x10),
     (uint)param_3 < (uint)((*(int *)(this + 0x14) - iVar4 >> 2) * -0x55555555))) {
    for (local_14 = *(undefined4 **)(iVar4 + param_3 * 0xc);
        local_14 != *(undefined4 **)(iVar4 + 4 + param_3 * 0xc); local_14 = local_14 + 1) {
      uVar3 = AIStrategicObject::isAllowedVehicleGroup((AIStrategicObject *)*local_14,iVar2);
      if (((char)uVar3 != '\0') &&
         (iVar4 = param_4, uVar7 = uVar3,
         cVar1 = AIStrategicObject::isExpelledUnit((AIStrategicObject *)*local_14,param_4),
         cVar1 == '\0')) {
        uVar6 = (**(code **)(*(int *)*local_14 + 8))((int *)*local_14,iVar4,uVar3,uVar7);
        uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
        if ((((int)uVar6 != 0) ||
            ((param_5 == -1 ||
             (cVar1 = AIStrategicArea::isLandingZoneUser((AIStrategicArea *)*local_14,param_5),
             uVar3 = extraout_EDX, cVar1 == '\0')))) &&
           (lVar5 = (longdouble)
                    (**(code **)(*(int *)*local_14 + 0x58))((int *)*local_14,param_1,param_2,uVar3),
           (longdouble)local_1c < lVar5)) {
          local_1c = (float)lVar5;
          local_18 = *local_14;
        }
      }
      iVar4 = *(int *)(this + 0x10);
    }
  }
  return local_18;
}

