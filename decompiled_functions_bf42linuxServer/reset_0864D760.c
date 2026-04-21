// Original: reset
// Cleaned: reset
// Address: 0x0864D760


/* dice::bf::ai::AIStrategicObjectManager::reset() */

undefined4 __thiscall dice::bf::ai::AIStrategicObjectManager::reset(AIStrategicObjectManager *this)

{
  int *piVar1;
  _Rb_tree_node *p_Var2;
  int iVar3;
  _Rb_tree_node_base *p_Var4;
  bool bVar5;
  undefined4 local_80;
  _Rb_tree_node_base *local_7c;
  undefined1 local_60 [4];
  _Rb_tree_node_base *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  _Rb_tree_node_base *local_4c [4];
  _Rb_tree_node_base *local_3c [4];
  _Rb_tree_node_base *local_2c;
  
  this[0x1c] = (AIStrategicObjectManager)0x0;
  local_2c = *(_Rb_tree_node_base **)(*(int *)(this + 0x20) + 8);
  p_Var4 = *(_Rb_tree_node_base **)(this + 0x20);
  local_3c[0] = p_Var4;
  if (local_2c != p_Var4) {
    do {
      piVar1 = *(int **)(local_2c + 0x14);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1);
      }
      local_3c[0] = local_2c;
      local_4c[0] = local_2c;
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_3c);
      local_4c[0] = local_2c;
      local_5c = local_2c;
      p_Var2 = (_Rb_tree_node *)
               std::_Rb_tree_rebalance_for_erase
                         (local_2c,(_Rb_tree_node_base **)(*(int *)(this + 0x20) + 4),
                          (_Rb_tree_node_base **)(*(int *)(this + 0x20) + 8),
                          (_Rb_tree_node_base **)(*(int *)(this + 0x20) + 0xc));
      std::string::~string((string *)(p_Var2 + 0x10));
      std::
      __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::bf::ai::AIStrategicArea*>>,std::__default_alloc_template<true,0>>
      ::deallocate(p_Var2,1);
      *(int *)(this + 0x24) = *(int *)(this + 0x24) + -1;
      local_2c = local_3c[0];
      p_Var4 = *(_Rb_tree_node_base **)(this + 0x20);
      bVar5 = local_3c[0] != p_Var4;
      local_3c[0] = p_Var4;
    } while (bVar5);
  }
  local_3c[0] = p_Var4;
  if (*(int *)(this + 0x30) != 0) {
    std::
    _Rb_tree<dice::bf::ai::AIStrategicArea*,std::pair<dice::bf::ai::AIStrategicArea*const,std::string>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicArea*const,std::string>>,std::less<dice::bf::ai::AIStrategicArea*>,std::allocator<std::pair<dice::bf::ai::AIStrategicArea*const,std::string>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x2c) + 4));
    *(int *)(*(int *)(this + 0x2c) + 8) = *(int *)(this + 0x2c);
    *(undefined4 *)(*(int *)(this + 0x2c) + 4) = 0;
    *(int *)(*(int *)(this + 0x2c) + 0xc) = *(int *)(this + 0x2c);
    *(undefined4 *)(this + 0x30) = 0;
    p_Var4 = *(_Rb_tree_node_base **)(this + 0x20);
  }
  *(_Rb_tree_node_base **)(this + 0x38) = p_Var4;
  local_80 = 0;
  local_5c = p_Var4;
  if (*(int *)(this + 8) - *(int *)(this + 4) >> 2 == 0) {
    std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
    _M_fill_insert((vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
                    *)(this + 4),*(undefined4 *)(this + 8),0,&local_80);
  }
  else {
    std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
    erase(local_60,(vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
                    *)(this + 4),*(int *)(this + 4),*(undefined4 *)(this + 8));
  }
  local_5c = (_Rb_tree_node_base *)0x0;
  local_58 = 0;
  local_54 = 0;
  iVar3 = *(int *)(this + 0x14) - *(int *)(this + 0x10) >> 2;
  if (iVar3 * -0x55555555 == 0) {
    std::
    vector<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>
    ::_M_fill_insert((vector<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>
                      *)(this + 0x10),*(undefined4 *)(this + 0x14),iVar3 * 0x55555555,&local_5c);
  }
  else {
    std::
    vector<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>
    ::erase(local_60,(vector<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>
                      *)(this + 0x10),*(int *)(this + 0x10),*(undefined4 *)(this + 0x14));
  }
  std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
  ~vector((vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
           *)&local_5c);
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_5c = (_Rb_tree_node_base *)&DAT_0871273c;
  if (*(int *)(this + 0x4c) - *(int *)(this + 0x48) >> 2 == 0) {
    std::vector<std::string,std::allocator<std::string>>::_M_fill_insert
              ((vector<std::string,std::allocator<std::string>> *)(this + 0x48),
               *(undefined4 *)(this + 0x4c),0,&local_5c);
  }
  else {
    std::vector<std::string,std::allocator<std::string>>::erase
              (local_60,(vector<std::string,std::allocator<std::string>> *)(this + 0x48),
               *(int *)(this + 0x48),*(undefined4 *)(this + 0x4c));
  }
  std::string::~string((string *)&local_5c);
  local_5c = *(_Rb_tree_node_base **)(*(int *)(this + 0x3c) + 8);
  if (local_5c != *(_Rb_tree_node_base **)(this + 0x3c)) {
    do {
      local_4c[0] = local_5c;
      local_3c[0] = local_5c;
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_4c);
      local_3c[0] = local_5c;
      local_7c = local_5c;
      p_Var2 = (_Rb_tree_node *)
               std::_Rb_tree_rebalance_for_erase
                         (local_5c,(_Rb_tree_node_base **)(*(int *)(this + 0x3c) + 4),
                          (_Rb_tree_node_base **)(*(int *)(this + 0x3c) + 8),
                          (_Rb_tree_node_base **)(*(int *)(this + 0x3c) + 0xc));
      std::string::~string((string *)(p_Var2 + 0x10));
      std::
      __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,int>>,std::__default_alloc_template<true,0>>
      ::deallocate(p_Var2,1);
      *(int *)(this + 0x40) = *(int *)(this + 0x40) + -1;
      local_5c = local_4c[0];
    } while (local_4c[0] != *(_Rb_tree_node_base **)(this + 0x3c));
  }
  return 1;
}

