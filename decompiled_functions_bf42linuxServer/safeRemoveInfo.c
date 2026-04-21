// Original: safeRemoveInfo
// Cleaned: safeRemoveInfo
// Address: 0x085D6D10


/* dice::bf::ai::AIInformationGrid::safeRemoveInfo(unsigned int,
   dice::bf::ai::IAIInformationGridPredicate*) */

undefined4 __thiscall
dice::bf::ai::AIInformationGrid::safeRemoveInfo
          (AIInformationGrid *this,uint param_1,IAIInformationGridPredicate *param_2)

{
  char cVar1;
  _Rb_tree_node *p_Var2;
  int iVar3;
  _Rb_tree_node_base *local_2c [7];
  
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::ai::AIInformationGrid::InfoInfo*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::ai::AIInformationGrid::InfoInfo*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::ai::AIInformationGrid::InfoInfo*>>>
  ::find((uint *)local_2c);
  if (local_2c[0] != *(_Rb_tree_node_base **)(this + 0x28)) {
    if (((param_1 & 0xffff) == 0) ||
       (iVar3 = *informationManager + (param_1 & 0xffff) * 8,
       (uint)*(ushort *)(iVar3 + -2) != param_1 >> 0x10)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iVar3 + -8);
    }
    if (((iVar3 != 0) && (param_2 != (IAIInformationGridPredicate *)0x0)) &&
       (cVar1 = (*(code *)**(undefined4 **)param_2)(param_2,iVar3,param_2,param_2), cVar1 == '\0'))
    {
      return 0;
    }
    removeElementFromCells(this,param_1,*(InfoInfo **)(local_2c[0] + 0x14));
    MemoryPool::deallocate((MemoryPool *)InfoInfo::s_pool,*(void **)(local_2c[0] + 0x14),0x10);
    p_Var2 = (_Rb_tree_node *)
             std::_Rb_tree_rebalance_for_erase
                       (local_2c[0],(_Rb_tree_node_base **)(*(int *)(this + 0x28) + 4),
                        (_Rb_tree_node_base **)(*(int *)(this + 0x28) + 8),
                        (_Rb_tree_node_base **)(*(int *)(this + 0x28) + 0xc));
    std::
    __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::bf::ai::AIInformationGrid::InfoInfo*>>,std::__default_alloc_template<true,0>>
    ::deallocate(p_Var2,1);
    *(int *)(this + 0x2c) = *(int *)(this + 0x2c) + -1;
  }
  return 1;
}

