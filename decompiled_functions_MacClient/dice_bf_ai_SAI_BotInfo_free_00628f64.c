/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::BotInfo::free
 * Entry: 00628f64
 * Naming: semantic
 */


/* dice::bf::ai::SAI::BotInfo::free(dice::bf::ai::AIStrategicObject*, __bool8,
   std::__tree_deleter<int, std::less<int>, std::allocator<int> >::__generic_iterator<(__bool8)1>&,
   dice::bf::ai::SAI*) */

void __thiscall
dice::bf::ai::SAI::BotInfo::free
          (BotInfo *this,AIStrategicObject *param_1,char param_3,__generic_iterator *param_4,
          int param_5)

{
  int local_38 [2];
  int aiStack_30 [12];
  
  (**(code **)(**(int **)this + 0xe0))();
  if (param_3 == '\0') {
    AIStrategicObject::unregisterAvailableDefender(param_1,param_4,*(int *)(param_5 + 0x1fc));
  }
  else {
    AIStrategicObject::unregisterAvailableAttacker(param_1,param_4,*(int *)(param_5 + 0x1fc));
  }
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::find<int>(local_38);
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::erase
            ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)(param_5 + 0xe4),local_38[0])
  ;
  (**(code **)(**(int **)this + 0xe0))();
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::insert_one(aiStack_30);
  return;
}


