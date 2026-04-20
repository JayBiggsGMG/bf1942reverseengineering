// Original: registerTemplateClass
// Cleaned: registerTemplateClass
// Address: 0x081DD220


/* dice::ref2::world::ObjectTemplateManager::registerTemplateClass(unsigned int, std::string const&)
    */

void __thiscall
dice::ref2::world::ObjectTemplateManager::registerTemplateClass
          (ObjectTemplateManager *this,uint param_1,string *param_2)

{
  char *__s2;
  bool bVar1;
  int iVar2;
  _Rb_tree_node *p_Var3;
  _Rb_tree_node_base *local_9c [4];
  undefined1 *local_8c [4];
  uint local_7c;
  string local_78 [12];
  _Rb_tree_node_base *local_6c;
  _Rb_tree_node_base *local_5c [4];
  _Rb_tree_node_base *local_4c [4];
  _Rb_tree_node_base *local_3c;
  _Rb_tree_node_base *local_2c [7];
  
  local_2c[0] = *(_Rb_tree_node_base **)(*(int *)(this + 0x28) + 8);
  local_3c = *(_Rb_tree_node_base **)(this + 0x28);
  if (local_2c[0] != local_3c) {
    do {
      *(undefined1 *)(*(int *)(local_2c[0] + 0x14) + *(int *)(*(int *)(local_2c[0] + 0x14) + -0xc))
           = std::string::_Rep::_S_terminal;
      __s2 = *(char **)(local_2c[0] + 0x14);
      *(undefined1 *)(*(int *)param_2 + *(int *)(*(int *)param_2 + -0xc)) =
           std::string::_Rep::_S_terminal;
      iVar2 = strcasecmp(*(char **)param_2,__s2);
      if (iVar2 == 0) {
        local_3c = local_2c[0];
        local_4c[0] = local_2c[0];
        p_Var3 = (_Rb_tree_node *)
                 std::_Rb_tree_rebalance_for_erase
                           (local_2c[0],(_Rb_tree_node_base **)(*(int *)(this + 0x28) + 4),
                            (_Rb_tree_node_base **)(*(int *)(this + 0x28) + 8),
                            (_Rb_tree_node_base **)(*(int *)(this + 0x28) + 0xc));
        std::string::~string((string *)(p_Var3 + 0x14));
        std::
        __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,std::string>>,std::__default_alloc_template<true,0>>
        ::deallocate(p_Var3,1);
        *(int *)(this + 0x2c) = *(int *)(this + 0x2c) + -1;
        break;
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
      local_3c = *(_Rb_tree_node_base **)(this + 0x28);
    } while (local_2c[0] != local_3c);
  }
  bVar1 = false;
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::string>,std::_Select1st<std::pair<unsigned_int_const,std::string>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::string>>>
  ::lower_bound((uint *)local_4c);
  local_3c = *(_Rb_tree_node_base **)(this + 0x28);
  if ((local_4c[0] == local_3c) || (param_1 < *(uint *)(local_4c[0] + 0x10))) {
    bVar1 = true;
  }
  if (bVar1) {
    local_6c = local_4c[0];
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    local_7c = param_1;
    local_8c[0] = &DAT_0871273c;
    std::string::string(local_78,(string *)local_8c);
    local_9c[0] = local_6c;
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::string>,std::_Select1st<std::pair<unsigned_int_const,std::string>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::string>>>
    ::insert_unique(local_5c,this + 0x28,local_9c,&local_7c);
    local_4c[0] = local_5c[0];
    std::string::~string(local_78);
    std::string::~string((string *)local_8c);
  }
  std::string::assign((string *)(local_4c[0] + 0x14));
  return;
}

