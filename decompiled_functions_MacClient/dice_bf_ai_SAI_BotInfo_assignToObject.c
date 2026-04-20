/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::BotInfo::assignToObject
 * Entry: 00628cb4
 * Naming: semantic
 */


/* dice::bf::ai::SAI::BotInfo::assignToObject(std::__tree_deleter<int, std::less<int>,
   std::allocator<int> >::__generic_iterator<(__bool8)1>&, dice::bf::ai::AIStrategicObject*,
   __bool8, dice::bf::ai::SAI*) */

void __thiscall
dice::bf::ai::SAI::BotInfo::assignToObject
          (BotInfo *this,__generic_iterator *param_1,AIStrategicObject *param_2,char param_4,
          int param_5)

{
  AIStrategicObjectManager *this_00;
  AIStrategicObject *this_01;
  double dVar1;
  int aiStack_28 [10];
  
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_2 + 0xec);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_2 + 0xec);
  dVar1 = (double)(**(code **)(*IAITimer::instance + 8))();
  *(float *)(this + 0x14) = (float)dVar1;
  this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  this_01 = (AIStrategicObject *)
            AIStrategicObjectManager::getStrategicObject(this_00,*(int *)(this + 0xc));
  if (param_4 == '\0') {
    AIStrategicObject::unregisterAvailableDefender(this_01,param_1,*(int *)(param_5 + 0x1fc));
  }
  else {
    AIStrategicObject::unregisterAvailableAttacker(this_01,param_1,*(int *)(param_5 + 0x1fc));
  }
  (**(code **)(**(int **)this + 0xe0))();
  AIStrategicObject::getAssignedUnits(param_2,*(int *)(param_5 + 0x1fc));
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::insert_one(aiStack_28);
  return;
}


