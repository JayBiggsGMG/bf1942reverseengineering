// Original: removeInfo
// Cleaned: removeInfo
// Address: 0x085D6C70


/* dice::bf::ai::AIInformationGrid::removeInfo(unsigned int) */

void __thiscall dice::bf::ai::AIInformationGrid::removeInfo(AIInformationGrid *this,uint param_1)

{
  _Rb_tree_node *p_Var1;
  _Rb_tree_node_base *local_1c [4];
  
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::ai::AIInformationGrid::InfoInfo*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::ai::AIInformationGrid::InfoInfo*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::ai::AIInformationGrid::InfoInfo*>>>
  ::find((uint *)local_1c);
  removeElementFromCells(this,param_1,*(InfoInfo **)(local_1c[0] + 0x14));
  MemoryPool::deallocate((MemoryPool *)InfoInfo::s_pool,*(void **)(local_1c[0] + 0x14),0x10);
  p_Var1 = (_Rb_tree_node *)
           std::_Rb_tree_rebalance_for_erase
                     (local_1c[0],(_Rb_tree_node_base **)(*(int *)(this + 0x28) + 4),
                      (_Rb_tree_node_base **)(*(int *)(this + 0x28) + 8),
                      (_Rb_tree_node_base **)(*(int *)(this + 0x28) + 0xc));
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::bf::ai::AIInformationGrid::InfoInfo*>>,std::__default_alloc_template<true,0>>
  ::deallocate(p_Var1,1);
  *(int *)(this + 0x2c) = *(int *)(this + 0x2c) + -1;
  return;
}

