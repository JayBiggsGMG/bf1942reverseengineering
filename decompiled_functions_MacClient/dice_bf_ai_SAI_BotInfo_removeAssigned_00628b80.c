/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::BotInfo::removeAssigned
 * Entry: 00628b80
 * Naming: semantic
 */


/* dice::bf::ai::SAI::BotInfo::removeAssigned(dice::bf::ai::AIStrategicObject*,
   std::__tree_deleter<int, std::less<int>, std::allocator<int> >::__generic_iterator<(__bool8)1>&,
   __bool8, dice::bf::ai::SAI*) */

void __thiscall
dice::bf::ai::SAI::BotInfo::removeAssigned
          (BotInfo *this,AIStrategicObject *param_1,undefined4 *param_2,char param_4,int param_5)

{
  undefined4 uVar1;
  __tree_deleter<int,std::less<int>,std::allocator<int>> *p_Var5;
  AIStrategicObjectManager *this_00;
  int iVar2;
  char cVar4;
  int iVar3;
  __tree_node_base *local_30;
  undefined4 local_2c;
  int local_28 [10];
  
  local_30 = (__tree_node_base *)*param_2;
  std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_30);
  uVar1 = *param_2;
  _p_Var5 = (__tree_deleter<int,std::less<int>,std::allocator<int>> *)
            AIStrategicObject::getAssignedUnits(param_1,*(int *)(param_5 + 0x1fc));
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::erase(_p_Var5,uVar1);
  *param_2 = local_30;
  if (param_4 == '\0') {
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    iVar2 = AIStrategicObjectManager::getStrategicObject(this_00,*(int *)(this + 0xc));
    cVar4 = AIStrategicObject::isAttack(param_1,*(int *)(param_5 + 0x1fc));
    if (cVar4 == '\0') {
      iVar3 = (**(code **)(**(int **)this + 0xe0))();
      AIStrategicObject::registerAvailableDefender(iVar2,iVar3);
    }
    else {
      iVar3 = (**(code **)(**(int **)this + 0xe0))();
      AIStrategicObject::registerAvailableAttacker(iVar2,iVar3);
    }
  }
  else {
    local_2c = (**(code **)(**(int **)this + 0xe0))();
    std::__tree_deleter<int,std::less<int>,std::allocator<int>>::find<int>(local_28);
    std::__tree_deleter<int,std::less<int>,std::allocator<int>>::erase
              ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)(param_5 + 0xe4),
               local_28[0]);
  }
  *(undefined4 *)(this + 4) = 0xffffffff;
  *(float *)(this + 0x14) = 0.0;
  return;
}


