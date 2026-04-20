// Original: free
// Cleaned: free
// Address: 0x0863E980


/* dice::bf::ai::SAI::BotInfo::free(bool, dice::bf::ai::SAI*) */

void __thiscall dice::bf::ai::SAI::BotInfo::free(BotInfo *this,void *__ptr)

{
  char cVar1;
  int iVar2;
  AIStrategicObjectManager *this_00;
  AIStrategicObject *this_01;
  _Rb_tree_node *p_Var3;
  int in_stack_0000000c;
  _Rb_tree_node_base *local_15c [83];
  
  iVar2 = (**(code **)(**(int **)this + 0xe0))(*(int **)this);
  *(undefined4 *)(this + 4) = 0xffffffff;
  this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  this_01 = (AIStrategicObject *)
            AIStrategicObjectManager::getStrategicObject(this_00,*(int *)(this + 0xc));
  if ((char)__ptr != '\0') {
    cVar1 = AIStrategicObject::unregisterAvailableAttacker
                      (this_01,iVar2,*(int *)(in_stack_0000000c + 0x1dc));
    if (cVar1 == '\0') {
      AIStrategicObject::unregisterAvailableDefender
                (this_01,iVar2,*(int *)(in_stack_0000000c + 0x1dc));
    }
    std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::find
              ((int *)local_15c);
    iVar2 = *(int *)(in_stack_0000000c + 0xdc);
    p_Var3 = (_Rb_tree_node *)
             std::_Rb_tree_rebalance_for_erase
                       (local_15c[0],(_Rb_tree_node_base **)(iVar2 + 4),
                        (_Rb_tree_node_base **)(iVar2 + 8),(_Rb_tree_node_base **)(iVar2 + 0xc));
    std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::deallocate
              (p_Var3,1);
    *(int *)(in_stack_0000000c + 0xe0) = *(int *)(in_stack_0000000c + 0xe0) + -1;
  }
  (**(code **)(**(int **)this + 0xe0))(*(int **)this);
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::insert_unique
            ((int *)local_15c);
  return;
}

