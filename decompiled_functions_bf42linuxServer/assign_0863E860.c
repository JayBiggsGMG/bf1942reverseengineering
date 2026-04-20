// Original: assign
// Cleaned: assign
// Address: 0x0863E860


/* dice::bf::ai::SAI::BotInfo::assign(std::_Rb_tree_iterator<int, int const&, int const*>&, bool,
   dice::bf::ai::SAI*) */

void __thiscall
dice::bf::ai::SAI::BotInfo::assign
          (BotInfo *this,_Rb_tree_iterator *param_1,bool param_2,SAI *param_3)

{
  AIStrategicObjectManager *this_00;
  int iVar1;
  int iVar2;
  _Rb_tree_node *p_Var3;
  undefined4 extraout_ECX;
  undefined4 local_160;
  _Rb_tree_node_base *local_15c [83];
  
  this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  iVar1 = AIStrategicObjectManager::getStrategicObject(this_00,*(int *)(this + 0xc));
  if (param_2) {
    iVar2 = (**(code **)(**(int **)this + 0xe0))
                      (*(int **)this,param_2,*(undefined4 *)(param_3 + 0x1dc),iVar1);
    AIStrategicObject::registerAvailableAttacker(iVar1,iVar2);
  }
  else {
    iVar2 = (**(code **)(**(int **)this + 0xe0))
                      (*(int **)this,extraout_ECX,*(undefined4 *)(param_3 + 0x1dc),iVar1);
    AIStrategicObject::registerAvailableDefender(iVar1,iVar2);
  }
  local_160 = *(undefined4 *)param_1;
  std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_160);
  local_15c[0] = *(_Rb_tree_node_base **)param_1;
  iVar1 = *(int *)(param_3 + 0x48);
  p_Var3 = (_Rb_tree_node *)
           std::_Rb_tree_rebalance_for_erase
                     (local_15c[0],(_Rb_tree_node_base **)(iVar1 + 4),
                      (_Rb_tree_node_base **)(iVar1 + 8),(_Rb_tree_node_base **)(iVar1 + 0xc));
  std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::deallocate
            (p_Var3,1);
  *(int *)(param_3 + 0x4c) = *(int *)(param_3 + 0x4c) + -1;
  *(undefined4 *)param_1 = local_160;
  (**(code **)(**(int **)this + 0xe0))(*(int **)this);
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::insert_unique
            ((int *)local_15c);
  return;
}

