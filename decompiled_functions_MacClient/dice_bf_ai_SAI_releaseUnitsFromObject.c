/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::releaseUnitsFromObject
 * Entry: 006271cc
 * Naming: semantic
 */


/* dice::bf::ai::SAI::releaseUnitsFromObject(int, int) */

longlong dice::bf::ai::SAI::releaseUnitsFromObject(int param_1,int param_2)

{
  int iVar1;
  AIStrategicObjectManager *this;
  undefined8 uVar2;
  int iVar3;
  longlong lVar4;
  uint local_30 [12];
  
  lVar4 = 0;
  this = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  uVar2 = AIStrategicObjectManager::getStrategicObject(this,param_2);
  iVar3 = AIStrategicObject::getAssignedUnits((AIStrategicObject *)uVar2,*(int *)(param_1 + 0x1fc));
  local_30[0] = *(uint *)(iVar3 + 8);
  while (local_30[0] != iVar3 + 4U) {
    iVar1 = *(int *)(local_30[0] + 0xc) * 4;
    BotInfo::removeAssigned
              (*(BotInfo **)(*(int *)(param_1 + 0x54) + iVar1),uVar2,local_30,1,param_1);
    BotInfo::free(*(BotInfo **)(*(int *)(param_1 + 0x54) + iVar1),0,param_1);
    lVar4 = lVar4 + 1;
  }
  return lVar4;
}


