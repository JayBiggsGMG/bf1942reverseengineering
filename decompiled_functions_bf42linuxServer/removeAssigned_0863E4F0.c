// Original: removeAssigned
// Cleaned: removeAssigned
// Address: 0x0863E4F0


/* dice::bf::ai::SAI::BotInfo::removeAssigned(dice::bf::ai::AIStrategicObject*,
   std::_Rb_tree_iterator<int, int const&, int const*>&, bool, dice::bf::ai::SAI*) */

void __thiscall
dice::bf::ai::SAI::BotInfo::removeAssigned
          (BotInfo *this,AIStrategicObject *param_1,_Rb_tree_iterator *param_2,bool param_3,
          SAI *param_4)

{
  int *piVar1;
  _Rb_tree_node *p_Var2;
  AIStrategicObjectManager *this_00;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_160;
  _Rb_tree_node_base *local_15c [83];
  
  local_160 = *(undefined4 *)param_2;
  std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_160);
  piVar1 = (int *)AIStrategicObject::getAssignedUnits(param_1,*(int *)(param_4 + 0x1dc));
  local_15c[0] = *(_Rb_tree_node_base **)param_2;
  p_Var2 = (_Rb_tree_node *)
           std::_Rb_tree_rebalance_for_erase
                     (local_15c[0],(_Rb_tree_node_base **)(*piVar1 + 4),
                      (_Rb_tree_node_base **)(*piVar1 + 8),(_Rb_tree_node_base **)(*piVar1 + 0xc));
  std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::deallocate
            (p_Var2,1);
  piVar1[1] = piVar1[1] + -1;
  *(undefined4 *)param_2 = local_160;
  if (param_3) {
    (**(code **)(**(int **)this + 0xe0))(*(int **)this);
    std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::find
              ((int *)local_15c);
    iVar3 = *(int *)(param_4 + 0xdc);
    p_Var2 = (_Rb_tree_node *)
             std::_Rb_tree_rebalance_for_erase
                       (local_15c[0],(_Rb_tree_node_base **)(iVar3 + 4),
                        (_Rb_tree_node_base **)(iVar3 + 8),(_Rb_tree_node_base **)(iVar3 + 0xc));
    std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::deallocate
              (p_Var2,1);
    *(int *)(param_4 + 0xe0) = *(int *)(param_4 + 0xe0) + -1;
  }
  else {
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    iVar3 = AIStrategicObjectManager::getStrategicObject(this_00,*(int *)(this + 0xc));
    uVar4 = AIStrategicObject::isAttack(param_1,*(int *)(param_4 + 0x1dc));
    if ((char)uVar4 == '\0') {
      iVar5 = (**(code **)(**(int **)this + 0xe0))
                        (*(int **)this,param_2,*(undefined4 *)(param_4 + 0x1dc),uVar4);
      AIStrategicObject::registerAvailableDefender(iVar3,iVar5);
    }
    else {
      iVar5 = (**(code **)(**(int **)this + 0xe0))
                        (*(int **)this,param_2,*(undefined4 *)(param_4 + 0x1dc),uVar4);
      AIStrategicObject::registerAvailableAttacker(iVar3,iVar5);
    }
  }
  *(undefined4 *)(this + 4) = 0xffffffff;
  *(undefined4 *)(this + 0x14) = 0;
  return;
}

