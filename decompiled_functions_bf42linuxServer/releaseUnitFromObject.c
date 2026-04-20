// Original: releaseUnitFromObject
// Cleaned: releaseUnitFromObject
// Address: 0x0863CAC0


/* dice::bf::ai::SAI::releaseUnitFromObject(int, std::_Rb_tree_iterator<int, int const&, int
   const*>&, int) */

undefined4
dice::bf::ai::SAI::releaseUnitFromObject(int param_1,_Rb_tree_iterator *param_2,int param_3)

{
  AIStrategicObjectManager *this;
  AIStrategicObject *pAVar1;
  
  this = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  pAVar1 = (AIStrategicObject *)AIStrategicObjectManager::getStrategicObject(this,(int)param_2);
  BotInfo::removeAssigned
            (*(BotInfo **)(*(int *)(*(int *)param_3 + 0x10) * 4 + *(int *)(param_1 + 0x54)),pAVar1,
             (_Rb_tree_iterator *)param_3,true,(SAI *)param_1);
  BotInfo::free(*(BotInfo **)(*(int *)(*(int *)param_3 + 0x10) * 4 + *(int *)(param_1 + 0x54)),
                (void *)0x0);
  return 1;
}

