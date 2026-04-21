/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::releaseUnitFromObject
 * Entry: 00627274
 * Naming: semantic
 */


/* dice::bf::ai::SAI::releaseUnitFromObject(int, std::__tree_deleter<int, std::less<int>,
   std::allocator<int> >::__generic_iterator<(__bool8)1>&, int) */

undefined8
dice::bf::ai::SAI::releaseUnitFromObject(int param_1,__generic_iterator *param_2,int param_3)

{
  AIStrategicObjectManager *this;
  undefined8 uVar1;
  
  this = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  uVar1 = AIStrategicObjectManager::getStrategicObject(this,(int)param_2);
  BotInfo::removeAssigned
            (*(BotInfo **)(*(int *)(param_1 + 0x54) + *(int *)(*(int *)param_3 + 0xc) * 4),uVar1,
             param_3,1,param_1);
  BotInfo::free(*(BotInfo **)(*(int *)(param_1 + 0x54) + *(int *)(*(int *)param_3 + 0xc) * 4),0,
                param_1);
  return 1;
}


