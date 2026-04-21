// Original: ~ClassManager
// Cleaned: ClassManager
// Address: 0x0835E3D0


/* dice::ref2::ClassManager::~ClassManager() */

void __thiscall dice::ref2::ClassManager::~ClassManager(ClassManager *this)

{
  int *piVar1;
  int iVar2;
  _Rb_tree_node *p_Var3;
  int iVar4;
  _Rb_tree_node *local_5c [4];
  _Rb_tree_node *local_4c;
  _Rb_tree_node *local_3c;
  int local_38;
  _Rb_tree_node *local_2c;
  int local_28;
  
  *(undefined ***)this = &PTR_addRef_086ef228;
  for (local_28 = *(int *)(this + 0xc); local_38 = *(int *)(this + 8), local_28 != local_38;
      local_28 = local_28 + -4) {
    (**(code **)(**(int **)(local_28 + -4) + 4))(*(int **)(local_28 + -4));
  }
  p_Var3 = *(_Rb_tree_node **)(this + 0x2c);
  local_3c = p_Var3;
  while( true ) {
    local_2c = *(_Rb_tree_node **)(p_Var3 + 8);
    local_4c = local_3c;
    if (local_3c == local_2c) break;
    local_5c[0] = local_3c;
    std::_Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_5c);
    p_Var3 = local_5c[0];
    piVar1 = (int *)**(int **)(local_5c[0] + 0x14);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
      **(undefined4 **)(p_Var3 + 0x14) = 0;
    }
    std::_Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)&local_3c);
    p_Var3 = *(_Rb_tree_node **)(this + 0x2c);
  }
  local_5c[0] = local_2c;
  if (*(_Rb_tree_node **)(this + 0x30) != (_Rb_tree_node *)0x0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::ClassManager::SingletonInfo>,std::_Select1st<std::pair<std::string_const,dice::ref2::ClassManager::SingletonInfo>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::ClassManager::SingletonInfo>>>
    ::_M_erase(*(_Rb_tree_node **)(this + 0x30));
    *(int *)(*(int *)(this + 0x2c) + 8) = *(int *)(this + 0x2c);
    *(undefined4 *)(*(int *)(this + 0x2c) + 4) = 0;
    *(int *)(*(int *)(this + 0x2c) + 0xc) = *(int *)(this + 0x2c);
    *(undefined4 *)(this + 0x30) = 0;
    p_Var3 = *(_Rb_tree_node **)(this + 0x2c);
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::ref2::ClassManager::SingletonInfo>>,std::__default_alloc_template<true,0>>
  ::deallocate(p_Var3,1);
  iVar2 = *(int *)(this + 0x24);
  for (iVar4 = *(int *)(this + 0x20); iVar4 != iVar2; iVar4 = iVar4 + 0x10) {
    std::string::~string((string *)(iVar4 + 8));
  }
  std::__simple_alloc<dice::ref2::ClassManager::ClassInfo,std::__default_alloc_template<true,0>>::
  deallocate(*(ClassInfo **)(this + 0x20),
             *(int *)(this + 0x28) - (int)*(ClassInfo **)(this + 0x20) >> 4);
  if (*(int *)(this + 0x18) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_int>,std::_Select1st<std::pair<unsigned_int_const,unsigned_int>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>
    ::_M_erase(*(_Rb_tree_node **)(this + 0x14));
    *(int *)(*(int *)(this + 0x14) + 8) = *(int *)(this + 0x14);
    *(undefined4 *)(*(int *)(this + 0x14) + 4) = 0;
    *(int *)(*(int *)(this + 0x14) + 0xc) = *(int *)(this + 0x14);
    *(undefined4 *)(this + 0x18) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,unsigned_int>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x14),1);
  std::__simple_alloc<dice::ref2::IClassServer*,std::__default_alloc_template<true,0>>::deallocate
            (*(IClassServer ***)(this + 8),
             *(int *)(this + 0x10) - (int)*(IClassServer ***)(this + 8) >> 2);
  operator_delete(this);
  return;
}

