// Original: ~KitTemplateManager
// Cleaned: KitTemplateManager
// Address: 0x084A72D0


/* dice::bf::ai::KitTemplateManager::~KitTemplateManager() */

void __thiscall dice::bf::ai::KitTemplateManager::~KitTemplateManager(KitTemplateManager *this)

{
  KitTemplate *this_00;
  int iVar1;
  
  *(undefined ***)this = &PTR__KitTemplateManager_086fdc48;
  m_instance = 0;
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(*(int *)(this + 4) + 8);
  iVar1 = *(int *)(this + 0x10);
  if (iVar1 != *(int *)(this + 4)) {
    do {
      this_00 = *(KitTemplate **)(iVar1 + 0x14);
      if (this_00 != (KitTemplate *)0x0) {
        KitTemplate::~KitTemplate(this_00);
        operator_delete(this_00);
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)(this + 0x10));
      iVar1 = *(int *)(this + 0x10);
    } while (iVar1 != *(int *)(this + 4));
  }
  std::__simple_alloc<dice::bf::ai::KitTemplate*,std::__default_alloc_template<true,0>>::deallocate
            (*(KitTemplate ***)(this + 0x20),
             *(int *)(this + 0x28) - (int)*(KitTemplate ***)(this + 0x20) >> 2);
  if (*(int *)(this + 0x18) != 0) {
    std::
    _Rb_tree<dice::bf::ai::KitTemplate*,std::pair<dice::bf::ai::KitTemplate*const,std::string>,std::_Select1st<std::pair<dice::bf::ai::KitTemplate*const,std::string>>,std::less<dice::bf::ai::KitTemplate*>,std::allocator<std::pair<dice::bf::ai::KitTemplate*const,std::string>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x14) + 4));
    *(int *)(*(int *)(this + 0x14) + 8) = *(int *)(this + 0x14);
    *(undefined4 *)(*(int *)(this + 0x14) + 4) = 0;
    *(int *)(*(int *)(this + 0x14) + 0xc) = *(int *)(this + 0x14);
    *(undefined4 *)(this + 0x18) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<dice::bf::ai::KitTemplate*const,std::string>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x14),1);
  if (*(int *)(this + 8) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::KitTemplate*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::KitTemplate*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::KitTemplate*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 4) + 4));
    *(int *)(*(int *)(this + 4) + 8) = *(int *)(this + 4);
    *(undefined4 *)(*(int *)(this + 4) + 4) = 0;
    *(int *)(*(int *)(this + 4) + 0xc) = *(int *)(this + 4);
    *(undefined4 *)(this + 8) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::bf::ai::KitTemplate*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 4),1);
  operator_delete(this);
  return;
}

