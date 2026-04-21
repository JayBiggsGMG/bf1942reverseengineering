// Original: removePathOverload
// Cleaned: removePathOverload
// Address: 0x08425FB0


/* dice::ref2::io::FileManager::removePathOverload(std::string const&, std::string const&) */

undefined4 __thiscall
dice::ref2::io::FileManager::removePathOverload(FileManager *this,string *param_1,string *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  _Rb_tree_node *p_Var4;
  _Rb_tree_node_base *local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  getFixPath((ref2 *)local_2c,param_1,'/');
  iVar3 = std::string::compare((char *)local_2c);
  if (iVar3 == 0) {
    strlen("");
    std::string::assign((char *)local_2c,0x8663f96);
  }
  getFixPath((ref2 *)local_3c,param_2,'/');
  local_4c[0] = *(_Rb_tree_node_base **)(*(int *)(this + 0x28) + 8);
  if (local_4c[0] != *(_Rb_tree_node_base **)(this + 0x28)) {
    do {
      cVar2 = equalsIgnoreCase((string *)(local_4c[0] + 0x10),(string *)local_2c);
      if ((cVar2 != '\0') &&
         (cVar2 = equalsIgnoreCase((string *)(local_4c[0] + 0x14),(string *)local_3c), cVar2 != '\0'
         )) {
        p_Var4 = (_Rb_tree_node *)
                 std::_Rb_tree_rebalance_for_erase
                           (local_4c[0],(_Rb_tree_node_base **)(*(int *)(this + 0x28) + 4),
                            (_Rb_tree_node_base **)(*(int *)(this + 0x28) + 8),
                            (_Rb_tree_node_base **)(*(int *)(this + 0x28) + 0xc));
        std::string::~string((string *)(p_Var4 + 0x14));
        std::string::~string((string *)(p_Var4 + 0x10));
        std::
        __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,std::string>>,std::__default_alloc_template<true,0>>
        ::deallocate(p_Var4,1);
        *(int *)(this + 0x2c) = *(int *)(this + 0x2c) + -1;
        LOCK();
        piVar1 = (int *)(local_3c[0] + -4);
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_2c[0] + -4);
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
        }
        return 1;
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_4c);
    } while (local_4c[0] != *(_Rb_tree_node_base **)(this + 0x28));
  }
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return 0;
}

