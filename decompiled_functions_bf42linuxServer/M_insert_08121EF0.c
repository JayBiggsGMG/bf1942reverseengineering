// Original: _M_insert
// Cleaned: M::insert
// Address: 0x08121EF0


/* std::_Rb_tree<int, std::pair<int const,
   std::list<dice::bf::DownloadManager::_DownloadManagerEvent*,
   std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*> >*>,
   std::_Select1st<std::pair<int const, std::list<dice::bf::DownloadManager::_DownloadManagerEvent*,
   std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*> >*> >, std::less<int>,
   std::allocator<std::pair<int const, std::list<dice::bf::DownloadManager::_DownloadManagerEvent*,
   std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*> >*> >
   >::_M_insert(std::_Rb_tree_node_base*, std::_Rb_tree_node_base*, std::pair<int const,
   std::list<dice::bf::DownloadManager::_DownloadManagerEvent*,
   std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*> >*> const&) */

_Rb_tree_node_base *
std::
_Rb_tree<int,std::pair<int_const,std::list<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>*>,std::_Select1st<std::pair<int_const,std::list<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>*>>,std::less<int>,std::allocator<std::pair<int_const,std::list<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>*>>>
::_M_insert(_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,pair *param_3)

{
  _Rb_tree_node_base *p_Var1;
  int iVar2;
  int in_stack_00000010;
  int *in_stack_00000014;
  
  if (((in_stack_00000010 == *(int *)param_2) || (param_3 != (pair *)0x0)) ||
     (*in_stack_00000014 < *(int *)(in_stack_00000010 + 0x10))) {
    p_Var1 = (_Rb_tree_node_base *)__default_alloc_template<true,0>::allocate(0x18);
    if (p_Var1 != (_Rb_tree_node_base *)0xfffffff0) {
      iVar2 = in_stack_00000014[1];
      *(int *)(p_Var1 + 0x10) = *in_stack_00000014;
      *(int *)(p_Var1 + 0x14) = iVar2;
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 8) = p_Var1;
    iVar2 = *(int *)param_2;
    if (in_stack_00000010 != iVar2) {
      if (in_stack_00000010 == *(int *)(iVar2 + 8)) {
        *(_Rb_tree_node_base **)(iVar2 + 8) = p_Var1;
      }
      goto LAB_08121f40;
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 4) = p_Var1;
    iVar2 = *(int *)param_2;
  }
  else {
    p_Var1 = (_Rb_tree_node_base *)__default_alloc_template<true,0>::allocate(0x18);
    if (p_Var1 != (_Rb_tree_node_base *)0xfffffff0) {
      iVar2 = in_stack_00000014[1];
      *(int *)(p_Var1 + 0x10) = *in_stack_00000014;
      *(int *)(p_Var1 + 0x14) = iVar2;
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 0xc) = p_Var1;
    iVar2 = *(int *)param_2;
    if (in_stack_00000010 != *(int *)(iVar2 + 0xc)) goto LAB_08121f40;
  }
  *(_Rb_tree_node_base **)(iVar2 + 0xc) = p_Var1;
LAB_08121f40:
  *(int *)(p_Var1 + 4) = in_stack_00000010;
  *(undefined4 *)(p_Var1 + 8) = 0;
  *(undefined4 *)(p_Var1 + 0xc) = 0;
  _Rb_tree_rebalance(p_Var1,(_Rb_tree_node_base **)(*(int *)param_2 + 4));
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  *(_Rb_tree_node_base **)param_1 = p_Var1;
  return param_1;
}

