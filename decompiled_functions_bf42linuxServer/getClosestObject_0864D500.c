// Original: getClosestObject
// Cleaned: getClosestObject
// Address: 0x0864D500


/* dice::bf::ai::AIStrategicObjectManager::getClosestObject(dice::ref2::Vec3 const&, int, int, int)
   const */

undefined4 __thiscall
dice::bf::ai::AIStrategicObjectManager::getClosestObject
          (AIStrategicObjectManager *this,Vec3 *param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  longdouble lVar4;
  undefined8 uVar5;
  int iVar6;
  undefined4 uVar7;
  float local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  
  local_1c = 0.0;
  local_18 = 0;
  iVar2 = (**(code **)(*IAISettings::instance + 0x5c))(IAISettings::instance,param_2);
  for (local_14 = *(undefined4 **)(this + 4); local_14 != *(undefined4 **)(this + 8);
      local_14 = local_14 + 1) {
    uVar3 = AIStrategicObject::isAllowedVehicleGroup((AIStrategicObject *)*local_14,iVar2);
    if (((char)uVar3 != '\0') &&
       (iVar6 = param_2, uVar7 = uVar3,
       cVar1 = AIStrategicObject::isExpelledUnit((AIStrategicObject *)*local_14,param_2),
       cVar1 == '\0')) {
      uVar5 = (**(code **)(*(int *)*local_14 + 8))((int *)*local_14,iVar6,uVar3,uVar7);
      uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if ((((int)uVar5 != 0) ||
          ((param_3 == -1 ||
           (cVar1 = AIStrategicArea::isLandingZoneUser((AIStrategicArea *)*local_14,param_3),
           uVar3 = extraout_EDX, cVar1 == '\0')))) &&
         (lVar4 = (longdouble)
                  (**(code **)(*(int *)*local_14 + 0x58))((int *)*local_14,param_1,param_4,uVar3),
         (longdouble)local_1c < lVar4)) {
        local_1c = (float)lVar4;
        local_18 = *local_14;
      }
    }
  }
  return local_18;
}

