// Original: insert_unique
// Cleaned: insert::unique
// Address: 0x08121A10


/* std::_Rb_tree<int, std::pair<int const,
   std::list<dice::bf::DownloadManager::_DownloadManagerEvent*,
   std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*> >*>,
   std::_Select1st<std::pair<int const, std::list<dice::bf::DownloadManager::_DownloadManagerEvent*,
   std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*> >*> >, std::less<int>,
   std::allocator<std::pair<int const, std::list<dice::bf::DownloadManager::_DownloadManagerEvent*,
   std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*> >*> >
   >::insert_unique(std::pair<int const,
   std::list<dice::bf::DownloadManager::_DownloadManagerEvent*,
   std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*> >*> const&) */

pair * std::
       _Rb_tree<int,std::pair<int_const,std::list<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>*>,std::_Select1st<std::pair<int_const,std::list<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>*>>,std::less<int>,std::allocator<std::pair<int_const,std::list<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>*>>>
       ::insert_unique(pair *param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  _Rb_tree_node_base *in_stack_00000008;
  int *in_stack_0000000c;
  undefined4 local_4c [4];
  int local_3c;
  int local_2c [7];
  
  iVar1 = *(int *)in_stack_00000008;
  bVar2 = true;
  local_2c[0] = iVar1;
  if (*(int *)(iVar1 + 4) != 0) {
    iVar3 = *(int *)(iVar1 + 4);
    do {
      local_2c[0] = iVar3;
      bVar2 = *in_stack_0000000c < *(int *)(local_2c[0] + 0x10);
      if (bVar2) {
        iVar3 = *(int *)(local_2c[0] + 8);
      }
      else {
        iVar3 = *(int *)(local_2c[0] + 0xc);
      }
    } while (iVar3 != 0);
  }
  if (bVar2) {
    local_3c = *(int *)(iVar1 + 8);
    if (local_2c[0] == local_3c) goto LAB_08121a62;
    _Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_2c);
  }
  if (*in_stack_0000000c <= *(int *)(local_2c[0] + 0x10)) {
    *(int *)param_1 = local_2c[0];
    param_1[4] = (pair)0x0;
    return param_1;
  }
LAB_08121a62:
  _M_insert((_Rb_tree_node_base *)local_4c,in_stack_00000008,(pair *)0x0);
  *(undefined4 *)param_1 = local_4c[0];
  param_1[4] = (pair)0x1;
  return param_1;
}

