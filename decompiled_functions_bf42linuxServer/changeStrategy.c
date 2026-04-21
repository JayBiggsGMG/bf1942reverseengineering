// Original: changeStrategy
// Cleaned: changeStrategy
// Address: 0x086389B0


/* dice::bf::ai::SAI::changeStrategy(__gnu_cxx::__normal_iterator<dice::bf::ai::StrategyContainer*,
   std::vector<dice::bf::ai::StrategyContainer, std::allocator<dice::bf::ai::StrategyContainer> >
   >&) */

void __thiscall dice::bf::ai::SAI::changeStrategy(SAI *this,__normal_iterator *param_1)

{
  int iVar1;
  int iVar2;
  TemperatureTreeModifiers *pTVar3;
  AIStrategicObjectManager *this_00;
  undefined4 *puVar4;
  int *piVar5;
  longdouble lVar6;
  undefined4 *local_174;
  
  if (*(int *)(this + 0x100) != *(int *)param_1) {
    *(int *)(this + 0x100) = *(int *)param_1;
    pTVar3 = (TemperatureTreeModifiers *)
             Strategy::getTemperatureTreeModifiers(*(Strategy **)(*(int *)param_1 + 0x10));
    SAIMap::setTemperatureTreeModifiers(*(SAIMap **)(this + 4),pTVar3);
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    puVar4 = (undefined4 *)AIStrategicObjectManager::getStrategicObjects(this_00);
    for (local_174 = (undefined4 *)*puVar4; local_174 != (undefined4 *)puVar4[1];
        local_174 = local_174 + 1) {
      AIStrategicObject::releaseAssignedResources
                ((AIStrategicObject *)*local_174,*(int *)(this + 0x1dc));
      piVar5 = (int *)AIStrategicObject::getAvailableAttackers
                                ((AIStrategicObject *)*local_174,*(int *)(this + 0x1dc));
      iVar2 = *(int *)(*piVar5 + 8);
      iVar1 = *piVar5;
      while (iVar2 != iVar1) {
        BotInfo::free(*(BotInfo **)(*(int *)(iVar2 + 0x10) * 4 + *(int *)(this + 0x54)),
                      (void *)*local_174);
        iVar1 = *piVar5;
      }
      piVar5 = (int *)AIStrategicObject::getAvailableDefenders
                                ((AIStrategicObject *)*local_174,*(int *)(this + 0x1dc));
      iVar2 = *(int *)(*piVar5 + 8);
      iVar1 = *piVar5;
      while (iVar2 != iVar1) {
        BotInfo::free(*(BotInfo **)(*(int *)(iVar2 + 0x10) * 4 + *(int *)(this + 0x54)),
                      (void *)*local_174);
        iVar1 = *piVar5;
      }
    }
    iVar1 = *(int *)(this + 0x100);
    lVar6 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
    *(float *)(iVar1 + 8) = (float)lVar6;
    *(undefined4 *)(iVar1 + 0xc) = 1;
  }
  return;
}

