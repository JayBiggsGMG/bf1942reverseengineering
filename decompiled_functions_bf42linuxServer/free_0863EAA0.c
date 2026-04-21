// Original: free
// Cleaned: free
// Address: 0x0863EAA0


/* dice::bf::ai::SAI::BotInfo::free(dice::bf::ai::AIStrategicObject*, bool,
   std::_Rb_tree_iterator<int, int const&, int const*>&, dice::bf::ai::SAI*) */

void __thiscall dice::bf::ai::SAI::BotInfo::free(BotInfo *this,void *__ptr)

{
  int iVar1;
  _Rb_tree_node *p_Var2;
  char in_stack_0000000c;
  _Rb_tree_iterator *in_stack_00000010;
  int in_stack_00000014;
  _Rb_tree_node_base *local_15c [83];
  
  (**(code **)(**(int **)this + 0xe0))(*(int **)this);
  if (in_stack_0000000c == '\0') {
    AIStrategicObject::unregisterAvailableDefender
              (__ptr,in_stack_00000010,*(int *)(in_stack_00000014 + 0x1dc));
  }
  else {
    AIStrategicObject::unregisterAvailableAttacker
              (__ptr,in_stack_00000010,*(int *)(in_stack_00000014 + 0x1dc));
  }
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::find
            ((int *)local_15c);
  iVar1 = *(int *)(in_stack_00000014 + 0xdc);
  p_Var2 = (_Rb_tree_node *)
           std::_Rb_tree_rebalance_for_erase
                     (local_15c[0],(_Rb_tree_node_base **)(iVar1 + 4),
                      (_Rb_tree_node_base **)(iVar1 + 8),(_Rb_tree_node_base **)(iVar1 + 0xc));
  std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::deallocate
            (p_Var2,1);
  *(int *)(in_stack_00000014 + 0xe0) = *(int *)(in_stack_00000014 + 0xe0) + -1;
  (**(code **)(**(int **)this + 0xe0))(*(int **)this);
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::insert_unique
            ((int *)local_15c);
  return;
}

