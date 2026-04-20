/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::BotInfo::assign
 * Entry: 00628d88
 * Naming: semantic
 */


/* dice::bf::ai::SAI::BotInfo::assign(std::__tree_deleter<int, std::less<int>, std::allocator<int>
   >::__generic_iterator<(__bool8)1>&, __bool8, dice::bf::ai::SAI*) */

void __thiscall
dice::bf::ai::SAI::BotInfo::assign(BotInfo *this,undefined4 *param_1,char param_3,longlong param_4)

{
  AIStrategicObjectManager *this_00;
  int iVar1;
  int iVar2;
  __tree_node_base *local_20;
  undefined4 local_1c;
  int aiStack_18 [6];
  
  this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  iVar1 = AIStrategicObjectManager::getStrategicObject(this_00,*(int *)(this + 0xc));
  if (param_3 == '\0') {
    iVar2 = (**(code **)(**(int **)this + 0xe0))();
    AIStrategicObject::registerAvailableDefender(iVar1,iVar2);
  }
  else {
    iVar2 = (**(code **)(**(int **)this + 0xe0))();
    AIStrategicObject::registerAvailableAttacker(iVar1,iVar2);
  }
  local_20 = (__tree_node_base *)*param_1;
  std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_20);
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::erase
            ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)(param_4 + 0x48),*param_1);
  *param_1 = local_20;
  local_1c = (**(code **)(**(int **)this + 0xe0))();
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::insert_one(aiStack_18);
  return;
}


