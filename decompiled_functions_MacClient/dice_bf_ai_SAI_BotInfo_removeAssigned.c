/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::BotInfo::removeAssigned
 * Entry: 00628ae0
 * Naming: semantic
 */


/* dice::bf::ai::SAI::BotInfo::removeAssigned(dice::bf::ai::AIStrategicObject*, __bool8,
   dice::bf::ai::SAI*) */

void __thiscall
dice::bf::ai::SAI::BotInfo::removeAssigned
          (BotInfo *this,undefined8 param_2,undefined1 param_3,int param_4)

{
  int local_20;
  undefined4 local_1c;
  int local_18 [6];
  
  local_1c = (**(code **)(**(int **)this + 0xe0))();
  AIStrategicObject::getAssignedUnits((AIStrategicObject *)param_2,*(int *)(param_4 + 0x1fc));
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::find<int>(local_18);
  local_20 = local_18[0];
  removeAssigned(this,param_2,&local_20,param_3,param_4);
  return;
}


