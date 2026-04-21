// Original: ~AIStrategicObjectManager
// Cleaned: AIStrategicObjectManager
// Address: 0x0864CD80


/* dice::bf::ai::AIStrategicObjectManager::~AIStrategicObjectManager() */

void __thiscall
dice::bf::ai::AIStrategicObjectManager::~AIStrategicObjectManager(AIStrategicObjectManager *this)

{
  int *piVar1;
  _Rb_tree_node_base *p_Var2;
  string *psVar3;
  vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>> *pvVar4;
  _Rb_tree_node *p_Var5;
  string *this_00;
  vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>> *this_01
  ;
  bool bVar6;
  _Rb_tree_node *local_68;
  _Rb_tree_node_base *local_3c [4];
  _Rb_tree_node_base *local_2c;
  
  bVar6 = m_instance == this;
  *(undefined ***)this = &PTR__AIStrategicObjectManager_08710a90;
  if (bVar6) {
    m_instance = (AIStrategicObjectManager *)0x0;
  }
  local_2c = *(_Rb_tree_node_base **)(*(int *)(this + 0x20) + 8);
  local_3c[0] = *(_Rb_tree_node_base **)(this + 0x20);
  if (local_2c != local_3c[0]) {
    do {
      piVar1 = *(int **)(local_2c + 0x14);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1);
      }
      local_3c[0] = local_2c;
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_3c);
      p_Var5 = (_Rb_tree_node *)
               std::_Rb_tree_rebalance_for_erase
                         (local_2c,(_Rb_tree_node_base **)(*(int *)(this + 0x20) + 4),
                          (_Rb_tree_node_base **)(*(int *)(this + 0x20) + 8),
                          (_Rb_tree_node_base **)(*(int *)(this + 0x20) + 0xc));
      std::string::~string((string *)(p_Var5 + 0x10));
      std::
      __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::bf::ai::AIStrategicArea*>>,std::__default_alloc_template<true,0>>
      ::deallocate(p_Var5,1);
      *(int *)(this + 0x24) = *(int *)(this + 0x24) + -1;
      local_2c = local_3c[0];
      p_Var2 = *(_Rb_tree_node_base **)(this + 0x20);
      bVar6 = local_3c[0] != p_Var2;
      local_3c[0] = p_Var2;
    } while (bVar6);
  }
  local_68 = (_Rb_tree_node *)(this + 0x20);
  if (*(int *)(this + 0x5c) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,std::pair<float,std::string>>,std::_Select1st<std::pair<std::string_const,std::pair<float,std::string>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::pair<float,std::string>>>>
    ::_M_erase((_Rb_tree<std::string,std::pair<std::string_const,std::pair<float,std::string>>,std::_Select1st<std::pair<std::string_const,std::pair<float,std::string>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::pair<float,std::string>>>>
                *)(this + 0x58),*(_Rb_tree_node **)(*(int *)(this + 0x58) + 4));
    *(int *)(*(int *)(this + 0x58) + 8) = *(int *)(this + 0x58);
    *(undefined4 *)(*(int *)(this + 0x58) + 4) = 0;
    *(int *)(*(int *)(this + 0x58) + 0xc) = *(int *)(this + 0x58);
    *(undefined4 *)(this + 0x5c) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,std::pair<float,std::string>>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x58),1);
  psVar3 = *(string **)(this + 0x4c);
  for (this_00 = *(string **)(this + 0x48); this_00 != psVar3; this_00 = this_00 + 4) {
    std::string::~string(this_00);
  }
  std::__simple_alloc<std::string,std::__default_alloc_template<true,0>>::deallocate
            (*(string **)(this + 0x48),*(int *)(this + 0x50) - (int)*(string **)(this + 0x48) >> 2);
  if (*(int *)(this + 0x40) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x3c) + 4));
    *(int *)(*(int *)(this + 0x3c) + 8) = *(int *)(this + 0x3c);
    *(undefined4 *)(*(int *)(this + 0x3c) + 4) = 0;
    *(int *)(*(int *)(this + 0x3c) + 0xc) = *(int *)(this + 0x3c);
    *(undefined4 *)(this + 0x40) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,int>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x3c),1);
  if (*(int *)(this + 0x30) != 0) {
    std::
    _Rb_tree<dice::bf::ai::AIStrategicArea*,std::pair<dice::bf::ai::AIStrategicArea*const,std::string>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicArea*const,std::string>>,std::less<dice::bf::ai::AIStrategicArea*>,std::allocator<std::pair<dice::bf::ai::AIStrategicArea*const,std::string>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x2c) + 4));
    *(int *)(*(int *)(this + 0x2c) + 8) = *(int *)(this + 0x2c);
    *(undefined4 *)(*(int *)(this + 0x2c) + 4) = 0;
    *(int *)(*(int *)(this + 0x2c) + 0xc) = *(int *)(this + 0x2c);
    *(undefined4 *)(this + 0x30) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<dice::bf::ai::AIStrategicArea*const,std::string>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x2c),1);
  if (*(int *)(this + 0x24) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::AIStrategicArea*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::AIStrategicArea*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::AIStrategicArea*>>>
    ::_M_erase(local_68);
    *(int *)(*(int *)(this + 0x20) + 8) = *(int *)(this + 0x20);
    *(undefined4 *)(*(int *)(this + 0x20) + 4) = 0;
    *(int *)(*(int *)(this + 0x20) + 0xc) = *(int *)(this + 0x20);
    *(undefined4 *)(this + 0x24) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::bf::ai::AIStrategicArea*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x20),1);
  pvVar4 = *(vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
             **)(this + 0x14);
  for (this_01 = *(vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
                   **)(this + 0x10); this_01 != pvVar4; this_01 = this_01 + 0xc) {
    std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
    ~vector(this_01);
  }
  std::
  __simple_alloc<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(vector **)(this + 0x10),
               (*(int *)(this + 0x18) - (int)*(vector **)(this + 0x10) >> 2) * -0x55555555);
  std::__simple_alloc<dice::bf::ai::AIStrategicObject*,std::__default_alloc_template<true,0>>::
  deallocate(*(AIStrategicObject ***)(this + 4),
             *(int *)(this + 0xc) - (int)*(AIStrategicObject ***)(this + 4) >> 2);
  operator_delete(this);
  return;
}

