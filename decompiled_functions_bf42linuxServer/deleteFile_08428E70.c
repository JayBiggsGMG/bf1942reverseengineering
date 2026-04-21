// Original: deleteFile
// Cleaned: deleteFile
// Address: 0x08428E70


/* dice::ref2::io::FlatArchive::deleteFile(std::string const&) */

undefined4 dice::ref2::io::FlatArchive::deleteFile(string *param_1)

{
  int *piVar1;
  _Rb_tree_node_base *p_Var2;
  undefined4 *puVar3;
  undefined4 uVar4;
  _Rb_tree_node *p_Var5;
  int iVar6;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  _Rb_tree_node_base *local_4c;
  _Rb_tree_node_base *local_3c [4];
  int local_2c [7];
  
  getFixPath((string *)local_2c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::io::FlatArchive::File>,std::_Select1st<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>>>
  ::find((string *)local_3c);
  p_Var2 = *(_Rb_tree_node_base **)(param_1 + 0x1c);
  if (local_3c[0] == p_Var2) {
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar6 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      local_4c = p_Var2;
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    uVar4 = 0;
  }
  else {
    local_6c = *(undefined4 *)(local_3c[0] + 0x14);
    local_68 = *(undefined4 *)(local_3c[0] + 0x18);
    local_64 = *(undefined4 *)(local_3c[0] + 0x1c);
    local_60 = *(undefined4 *)(local_3c[0] + 0x20);
    local_5c = *(undefined4 *)(local_3c[0] + 0x24);
    local_58 = *(undefined4 *)(local_3c[0] + 0x28);
    local_4c = local_3c[0];
    p_Var5 = (_Rb_tree_node *)
             std::_Rb_tree_rebalance_for_erase
                       (local_3c[0],(_Rb_tree_node_base **)(*(int *)(param_1 + 0x1c) + 4),
                        (_Rb_tree_node_base **)(*(int *)(param_1 + 0x1c) + 8),
                        (_Rb_tree_node_base **)(p_Var2 + 0xc));
    std::string::~string((string *)(p_Var5 + 0x10));
    std::
    __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>>,std::__default_alloc_template<true,0>>
    ::deallocate(p_Var5,1);
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
    param_1[0x38] = (string)0x1;
    getFile(param_1);
    puVar3 = *(undefined4 **)(param_1 + 0x2c);
    if (puVar3 == *(undefined4 **)(param_1 + 0x30)) {
      std::
      vector<dice::ref2::io::FlatArchive::File,std::allocator<dice::ref2::io::FlatArchive::File>>::
      _M_insert_aux((vector<dice::ref2::io::FlatArchive::File,std::allocator<dice::ref2::io::FlatArchive::File>>
                     *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),&local_6c,puVar3);
    }
    else {
      iVar6 = 0;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = local_6c;
        puVar3[1] = local_68;
        puVar3[2] = local_64;
        puVar3[3] = local_60;
        puVar3[4] = local_5c;
        puVar3[5] = local_58;
        iVar6 = *(int *)(param_1 + 0x2c);
      }
      *(int *)(param_1 + 0x2c) = iVar6 + 0x18;
    }
    saveFileList();
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar6 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    uVar4 = 1;
  }
  return uVar4;
}

