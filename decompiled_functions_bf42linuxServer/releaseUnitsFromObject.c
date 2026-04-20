// Original: releaseUnitsFromObject
// Cleaned: releaseUnitsFromObject
// Address: 0x0863CA20


/* dice::bf::ai::SAI::releaseUnitsFromObject(int, int) */

int dice::bf::ai::SAI::releaseUnitsFromObject(int param_1,int param_2)

{
  AIStrategicObjectManager *this;
  AIStrategicObject *this_00;
  int *piVar1;
  int iVar2;
  int local_38;
  int local_30 [8];
  
  local_38 = 0;
  this = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  this_00 = (AIStrategicObject *)AIStrategicObjectManager::getStrategicObject(this,param_2);
  piVar1 = (int *)AIStrategicObject::getAssignedUnits(this_00,*(int *)(param_1 + 0x1dc));
  local_30[0] = *(int *)(*piVar1 + 8);
  if (local_30[0] != *piVar1) {
    do {
      iVar2 = *(int *)(local_30[0] + 0x10) * 4;
      BotInfo::removeAssigned
                (*(BotInfo **)(*(int *)(param_1 + 0x54) + iVar2),this_00,
                 (_Rb_tree_iterator *)local_30,true,(SAI *)param_1);
      BotInfo::free(*(BotInfo **)(iVar2 + *(int *)(param_1 + 0x54)),(void *)0x0);
      local_38 = local_38 + 1;
    } while (local_30[0] != *piVar1);
  }
  return local_38;
}

