// Original: insert_unique
// Cleaned: insert::unique
// Address: 0x08423630


/* std::_Rb_tree<std::string, std::pair<std::string const,
   std::vector<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File> > >,
   std::_Select1st<std::pair<std::string const, std::vector<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File> > > >, dice::ref2::NoCaseStringCompare,
   std::allocator<std::pair<std::string const, std::vector<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File> > > >
   >::insert_unique(std::_Rb_tree_iterator<std::pair<std::string const,
   std::vector<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File> > >, std::pair<std::string const,
   std::vector<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File> > >&, std::pair<std::string const,
   std::vector<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File> > >*>, std::pair<std::string const,
   std::vector<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File> > > const&) */

_Rb_tree_node_base *
std::
_Rb_tree<std::string,std::pair<std::string_const,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>,std::_Select1st<std::pair<std::string_const,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>>>
::insert_unique(_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,int *param_3,int *param_4)

{
  char *pcVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  pair *ppVar5;
  int local_3c [4];
  int local_2c [7];
  
  iVar4 = *param_3;
  if (iVar4 == *(int *)(*(int *)param_2 + 8)) {
    if (*(int *)(param_2 + 4) != 0) {
      *(undefined1 *)(*(int *)(iVar4 + 0x10) + *(int *)(*(int *)(iVar4 + 0x10) + -0xc)) =
           string::_Rep::_S_terminal;
      pcVar1 = *(char **)(iVar4 + 0x10);
      *(undefined1 *)(*param_4 + *(int *)(*param_4 + -0xc)) = string::_Rep::_S_terminal;
      iVar4 = strcasecmp((char *)*param_4,pcVar1);
      if (iVar4 < 0) {
LAB_08423714:
        ppVar5 = (pair *)*param_3;
        goto LAB_08423702;
      }
    }
LAB_08423790:
    insert_unique((pair *)local_2c);
    local_3c[0] = local_2c[0];
LAB_08423738:
    *(int *)param_1 = local_3c[0];
  }
  else {
    if (iVar4 == *(int *)param_2) {
      iVar4 = *(int *)(iVar4 + 0xc);
      *(undefined1 *)(*param_4 + *(int *)(*param_4 + -0xc)) = string::_Rep::_S_terminal;
      iVar2 = *(int *)(iVar4 + 0x10);
      pcVar1 = (char *)*param_4;
      *(undefined1 *)(iVar2 + *(int *)(iVar2 + -0xc)) = string::_Rep::_S_terminal;
      iVar4 = strcasecmp(*(char **)(iVar4 + 0x10),pcVar1);
      if (-1 < iVar4) goto LAB_08423790;
      ppVar5 = (pair *)0x0;
    }
    else {
      local_2c[0] = iVar4;
      _Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_2c);
      bVar3 = false;
      *(undefined1 *)(*param_4 + *(int *)(*param_4 + -0xc)) = string::_Rep::_S_terminal;
      pcVar1 = (char *)*param_4;
      *(undefined1 *)(*(int *)(local_2c[0] + 0x10) + *(int *)(*(int *)(local_2c[0] + 0x10) + -0xc))
           = string::_Rep::_S_terminal;
      iVar4 = strcasecmp(*(char **)(local_2c[0] + 0x10),pcVar1);
      if (iVar4 < 0) {
        iVar4 = *param_3;
        iVar2 = *(int *)(iVar4 + 0x10);
        *(undefined1 *)(iVar2 + *(int *)(iVar2 + -0xc)) = string::_Rep::_S_terminal;
        pcVar1 = *(char **)(iVar4 + 0x10);
        *(undefined1 *)(*param_4 + *(int *)(*param_4 + -0xc)) = string::_Rep::_S_terminal;
        iVar4 = strcasecmp((char *)*param_4,pcVar1);
        if (iVar4 < 0) {
          bVar3 = true;
        }
      }
      if (!bVar3) {
        insert_unique((pair *)local_3c);
        goto LAB_08423738;
      }
      if (*(int *)(local_2c[0] + 0xc) != 0) goto LAB_08423714;
      ppVar5 = (pair *)0x0;
    }
LAB_08423702:
    _M_insert(param_1,param_2,ppVar5);
  }
  return param_1;
}

