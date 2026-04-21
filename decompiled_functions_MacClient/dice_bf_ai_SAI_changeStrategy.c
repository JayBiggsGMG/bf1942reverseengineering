/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::changeStrategy
 * Entry: 006239c8
 * Naming: semantic
 */


/* dice::bf::ai::SAI::changeStrategy(std::__wrap_iterator<std::vector<dice::bf::ai::StrategyContainer,
   std::allocator<dice::bf::ai::StrategyContainer> >, dice::bf::ai::StrategyContainer*>&) */

void __thiscall dice::bf::ai::SAI::changeStrategy(SAI *this,__wrap_iterator *param_1)

{
  TemperatureTreeModifiers *pTVar1;
  AIStrategicObjectManager *this_00;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  double dVar5;
  uint local_30 [12];
  
  if (*(int *)(this + 0x120) != *(int *)param_1) {
    *(undefined4 *)(this + 0x120) = *(undefined4 *)param_1;
    pTVar1 = (TemperatureTreeModifiers *)
             Strategy::getTemperatureTreeModifiers(*(Strategy **)(*(int *)param_1 + 0x10));
    SAIMap::setTemperatureTreeModifiers(*(SAIMap **)(this + 4),pTVar1);
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    piVar2 = (int *)AIStrategicObjectManager::getStrategicObjects(this_00);
    for (puVar4 = (undefined4 *)*piVar2; puVar4 != (undefined4 *)(*piVar2 + piVar2[1] * 4);
        puVar4 = puVar4 + 1) {
      AIStrategicObject::releaseAssignedResources
                ((AIStrategicObject *)*puVar4,*(int *)(this + 0x1fc));
      iVar3 = AIStrategicObject::getAvailableAttackers
                        ((AIStrategicObject *)*puVar4,*(int *)(this + 0x1fc));
      local_30[0] = *(uint *)(iVar3 + 8);
      while (local_30[0] != iVar3 + 4U) {
        BotInfo::free(*(BotInfo **)(*(int *)(this + 0x54) + *(int *)(local_30[0] + 0xc) * 4),*puVar4
                      ,1,local_30,this);
      }
      iVar3 = AIStrategicObject::getAvailableDefenders
                        ((AIStrategicObject *)*puVar4,*(int *)(this + 0x1fc));
      local_30[0] = *(uint *)(iVar3 + 8);
      while (local_30[0] != iVar3 + 4U) {
        BotInfo::free(*(BotInfo **)(*(int *)(this + 0x54) + *(int *)(local_30[0] + 0xc) * 4),*puVar4
                      ,0,local_30,this);
      }
    }
    dVar5 = (double)(**(code **)(*IAITimer::instance + 8))();
    iVar3 = *(int *)(this + 0x120);
    *(float *)(iVar3 + 8) = (float)dVar5;
    *(undefined4 *)(iVar3 + 0xc) = 1;
  }
  return;
}


