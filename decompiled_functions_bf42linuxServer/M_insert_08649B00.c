// Original: _M_insert
// Cleaned: M::insert
// Address: 0x08649B00


/* std::_Rb_tree<dice::bf::ai::AIStrategicObject*, std::pair<dice::bf::ai::AIStrategicObject* const,
   std::list<dice::bf::ai::AIStrategicObject*, std::allocator<dice::bf::ai::AIStrategicObject*> > >,
   std::_Select1st<std::pair<dice::bf::ai::AIStrategicObject* const,
   std::list<dice::bf::ai::AIStrategicObject*, std::allocator<dice::bf::ai::AIStrategicObject*> > >
   >, std::less<dice::bf::ai::AIStrategicObject*>,
   std::allocator<std::pair<dice::bf::ai::AIStrategicObject* const,
   std::list<dice::bf::ai::AIStrategicObject*, std::allocator<dice::bf::ai::AIStrategicObject*> > >
   > >::_M_insert(std::_Rb_tree_node_base*, std::_Rb_tree_node_base*,
   std::pair<dice::bf::ai::AIStrategicObject* const, std::list<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> > > const&) */

_Rb_tree_node_base *
std::
_Rb_tree<dice::bf::ai::AIStrategicObject*,std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>
::_M_insert(_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,pair *param_3)

{
  allocator *paVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined8 uVar4;
  int in_stack_00000010;
  uint *in_stack_00000014;
  allocator *paVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_3c [4];
  undefined4 local_2c [7];
  
  if (((in_stack_00000010 == *(int *)param_2) || (param_3 != (pair *)0x0)) ||
     (*in_stack_00000014 < *(uint *)(in_stack_00000010 + 0x10))) {
    p_Var2 = (_Rb_tree_node_base *)__default_alloc_template<true,0>::allocate(0x18);
    if (p_Var2 != (_Rb_tree_node_base *)0xfffffff0) {
      *(uint *)(p_Var2 + 0x10) = *in_stack_00000014;
      puVar6 = local_2c;
      paVar1 = (allocator *)(p_Var2 + 0x14);
      paVar5 = paVar1;
      uVar7 = extraout_ECX;
      uVar8 = extraout_ECX;
      _List_base<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
      ::_List_base(paVar1);
      local_3c[0] = **(undefined4 **)(p_Var2 + 0x14);
      local_2c[0] = local_3c[0];
      list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
      _M_insert_dispatch<std::_List_iterator<dice::bf::ai::AIStrategicObject*,dice::bf::ai::AIStrategicObject*const&,dice::bf::ai::AIStrategicObject*const*>>
                (paVar1,local_3c,*(undefined4 *)in_stack_00000014[1],
                 (undefined4 *)in_stack_00000014[1],(uint)paVar5 & 0xffffff00,puVar6,uVar7,uVar8);
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 8) = p_Var2;
    iVar3 = *(int *)param_2;
    if (in_stack_00000010 != iVar3) {
      if (in_stack_00000010 == *(int *)(iVar3 + 8)) {
        *(_Rb_tree_node_base **)(iVar3 + 8) = p_Var2;
      }
      goto LAB_08649b86;
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 4) = p_Var2;
    iVar3 = *(int *)param_2;
  }
  else {
    uVar4 = __default_alloc_template<true,0>::allocate(0x18);
    uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    p_Var2 = (_Rb_tree_node_base *)uVar4;
    if (p_Var2 != (_Rb_tree_node_base *)0xfffffff0) {
      *(uint *)(p_Var2 + 0x10) = *in_stack_00000014;
      puVar6 = local_3c;
      paVar1 = (allocator *)(p_Var2 + 0x14);
      paVar5 = paVar1;
      uVar8 = uVar7;
      _List_base<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
      ::_List_base(paVar1);
      local_3c[0] = **(undefined4 **)(p_Var2 + 0x14);
      local_2c[0] = local_3c[0];
      list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
      _M_insert_dispatch<std::_List_iterator<dice::bf::ai::AIStrategicObject*,dice::bf::ai::AIStrategicObject*const&,dice::bf::ai::AIStrategicObject*const*>>
                (paVar1,local_2c,*(undefined4 *)in_stack_00000014[1],
                 (undefined4 *)in_stack_00000014[1],(uint)paVar5 & 0xffffff00,puVar6,uVar7,uVar8);
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 0xc) = p_Var2;
    iVar3 = *(int *)param_2;
    if (in_stack_00000010 != *(int *)(iVar3 + 0xc)) goto LAB_08649b86;
  }
  *(_Rb_tree_node_base **)(iVar3 + 0xc) = p_Var2;
LAB_08649b86:
  *(int *)(p_Var2 + 4) = in_stack_00000010;
  *(undefined4 *)(p_Var2 + 8) = 0;
  *(undefined4 *)(p_Var2 + 0xc) = 0;
  _Rb_tree_rebalance(p_Var2,(_Rb_tree_node_base **)(*(int *)param_2 + 4));
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  *(_Rb_tree_node_base **)param_1 = p_Var2;
  return param_1;
}

