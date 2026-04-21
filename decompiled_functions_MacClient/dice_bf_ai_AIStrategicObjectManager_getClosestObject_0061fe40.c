/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObjectManager::getClosestObject
 * Entry: 0061fe40
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObjectManager::getClosestObject(dice::ref2::Vec3 const&, int, int, int)
   const */

undefined4 __thiscall
dice::bf::ai::AIStrategicObjectManager::getClosestObject
          (AIStrategicObjectManager *this,Vec3 *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  char cVar3;
  int iVar2;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  double dVar7;
  double dVar8;
  
  dVar8 = 0.0;
  uVar4 = 0;
  iVar1 = (**(code **)(*IAISettings::instance + 0x5c))(IAISettings::instance,param_2);
  puVar5 = *(undefined4 **)(this + 4);
  puVar6 = puVar5 + *(int *)(this + 8);
  while( true ) {
    if (puVar5 == puVar6) break;
    cVar3 = AIStrategicObject::isAllowedVehicleGroup((AIStrategicObject *)*puVar5,iVar1);
    if ((((cVar3 != '\0') &&
         (cVar3 = AIStrategicObject::isExpelledUnit((AIStrategicObject *)*puVar5,param_2),
         cVar3 == '\0')) &&
        ((iVar2 = (**(code **)(*(int *)*puVar5 + 8))(), iVar2 != 0 ||
         ((param_3 == -1 ||
          (cVar3 = AIStrategicArea::isLandingZoneUser((AIStrategicArea *)*puVar5,param_3),
          cVar3 == '\0')))))) &&
       (dVar7 = (double)(**(code **)(*(int *)*puVar5 + 0x58))((int *)*puVar5,param_1,param_4),
       dVar8 < dVar7)) {
      uVar4 = *puVar5;
      dVar8 = dVar7;
    }
    puVar5 = puVar5 + 1;
  }
  return uVar4;
}


