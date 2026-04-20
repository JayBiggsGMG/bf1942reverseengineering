// Original: getAllUsedTemplateFiles
// Cleaned: getAllUsedTemplateFiles
// Address: 0x084932A0


/* dice::bf::ai::AITemplatePlugInManager::getAllUsedTemplateFiles(std::list<std::string,
   std::allocator<std::string > >&) const */

void __thiscall
dice::bf::ai::AITemplatePlugInManager::getAllUsedTemplateFiles
          (AITemplatePlugInManager *this,list *param_1)

{
  string *psVar1;
  int *piVar2;
  _Rb_tree_node *local_60;
  int *local_5c;
  undefined1 local_58;
  int local_50;
  int local_4c;
  int *local_3c;
  undefined1 local_38;
  _Rb_tree_node *local_2c;
  int local_28;
  
  local_2c = (_Rb_tree_node *)0x0;
  local_2c = (_Rb_tree_node *)std::__default_alloc_template<true,0>::allocate(0x14);
  local_28 = 0;
  *(undefined4 *)local_2c = 0;
  *(undefined4 *)(local_2c + 4) = 0;
  *(_Rb_tree_node **)(local_2c + 8) = local_2c;
  *(_Rb_tree_node **)(local_2c + 0xc) = local_2c;
  local_50 = *(int *)(*(int *)(this + 0x14) + 8);
  if (local_50 != *(int *)(this + 0x14)) {
    do {
      std::
      _Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>
      ::insert_unique((string *)&local_3c);
      local_5c = local_3c;
      local_58 = local_38;
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_50);
    } while (local_50 != *(int *)(this + 0x14));
  }
  local_60 = *(_Rb_tree_node **)(local_2c + 8);
  if (local_60 != local_2c) {
    do {
      psVar1 = (string *)(local_60 + 0x10);
      local_4c = *(int *)param_1;
      piVar2 = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
      if ((string *)(piVar2 + 2) != (string *)0x0) {
        std::string::string((string *)(piVar2 + 2),psVar1);
      }
      *piVar2 = local_4c;
      piVar2[1] = *(int *)(local_4c + 4);
      **(int **)(local_4c + 4) = (int)piVar2;
      *(int **)(local_4c + 4) = piVar2;
      local_3c = piVar2;
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_60);
    } while (local_60 != local_2c);
  }
  if (local_28 != 0) {
    std::
    _Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>
    ::_M_erase((_Rb_tree_node *)&local_2c);
    *(_Rb_tree_node **)(local_2c + 8) = local_2c;
    *(undefined4 *)(local_2c + 4) = 0;
    *(_Rb_tree_node **)(local_2c + 0xc) = local_2c;
    local_28 = 0;
  }
  std::__simple_alloc<std::_Rb_tree_node<std::string>,std::__default_alloc_template<true,0>>::
  deallocate(local_2c,1);
  return;
}

