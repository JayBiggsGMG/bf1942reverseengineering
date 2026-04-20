// Original: ~KitTemplate
// Cleaned: KitTemplate
// Address: 0x0829E7B0


/* dice::ref2::world::KitTemplate::~KitTemplate() */

void __thiscall dice::ref2::world::KitTemplate::~KitTemplate(KitTemplate *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  *(undefined ***)this = &PTR_addRef_086df7e8;
  *(undefined ***)(this + 4) = &PTR_addRef_086df8ac;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086df8c4;
  *(undefined ***)(this + 0x150) = &PTR_addRef_086df8f0;
  if (*(int *)(this + 0x1ac) != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x1a8) + 4));
    *(int *)(*(int *)(this + 0x1a8) + 8) = *(int *)(this + 0x1a8);
    *(undefined4 *)(*(int *)(this + 0x1a8) + 4) = 0;
    *(int *)(*(int *)(this + 0x1a8) + 0xc) = *(int *)(this + 0x1a8);
    *(undefined4 *)(this + 0x1ac) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<int_const,std::string>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x1a8),1);
  if (*(int *)(this + 0x1a0) != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x19c) + 4));
    *(int *)(*(int *)(this + 0x19c) + 8) = *(int *)(this + 0x19c);
    *(undefined4 *)(*(int *)(this + 0x19c) + 4) = 0;
    *(int *)(*(int *)(this + 0x19c) + 0xc) = *(int *)(this + 0x19c);
    *(undefined4 *)(this + 0x1a0) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<int_const,std::string>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x19c),1);
  if (*(int *)(this + 0x194) != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
    ::_M_erase(*(_Rb_tree_node **)(this + 400));
    *(int *)(*(int *)(this + 400) + 8) = *(int *)(this + 400);
    *(undefined4 *)(*(int *)(this + 400) + 4) = 0;
    *(int *)(*(int *)(this + 400) + 0xc) = *(int *)(this + 400);
    *(undefined4 *)(this + 0x194) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<int_const,std::string>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 400),1);
  std::_List_base<std::string,std::allocator<std::string>>::clear
            ((_List_base<std::string,std::allocator<std::string>> *)(this + 0x18c));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x18c),0xc);
  iVar3 = *(int *)(this + 0x188);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x184);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  std::__simple_alloc<int,std::__default_alloc_template<true,0>>::deallocate
            (*(int **)(this + 0x170),*(int *)(this + 0x178) - (int)*(int **)(this + 0x170) >> 2);
  *(undefined ***)this = &PTR_addRef_086def68;
  *(undefined ***)(this + 4) = &PTR_addRef_086df02c;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086df044;
  *(undefined ***)(this + 0x150) = &PTR_addRef_086df070;
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}

