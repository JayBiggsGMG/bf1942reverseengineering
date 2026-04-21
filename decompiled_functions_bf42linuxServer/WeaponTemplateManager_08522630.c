// Original: ~WeaponTemplateManager
// Cleaned: WeaponTemplateManager
// Address: 0x08522630


/* dice::bf::ai::WeaponTemplateManager::~WeaponTemplateManager() */

void __thiscall
dice::bf::ai::WeaponTemplateManager::~WeaponTemplateManager(WeaponTemplateManager *this)

{
  *(undefined ***)this = &PTR__WeaponTemplateManager_0870a978;
  m_instance = 0;
  if (*(int *)(this + 0x1c) != 0) {
    std::
    _Rb_tree<dice::bf::ai::WeaponTemplate*,std::pair<dice::bf::ai::WeaponTemplate*const,std::string>,std::_Select1st<std::pair<dice::bf::ai::WeaponTemplate*const,std::string>>,std::less<dice::bf::ai::WeaponTemplate*>,std::allocator<std::pair<dice::bf::ai::WeaponTemplate*const,std::string>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x18) + 4));
    *(int *)(*(int *)(this + 0x18) + 8) = *(int *)(this + 0x18);
    *(undefined4 *)(*(int *)(this + 0x18) + 4) = 0;
    *(int *)(*(int *)(this + 0x18) + 0xc) = *(int *)(this + 0x18);
    *(undefined4 *)(this + 0x1c) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<dice::bf::ai::WeaponTemplate*const,std::string>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x18),1);
  if (*(int *)(this + 8) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::WeaponTemplateManager::MgrTemplate*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::WeaponTemplateManager::MgrTemplate*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::WeaponTemplateManager::MgrTemplate*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 4) + 4));
    *(int *)(*(int *)(this + 4) + 8) = *(int *)(this + 4);
    *(undefined4 *)(*(int *)(this + 4) + 4) = 0;
    *(int *)(*(int *)(this + 4) + 0xc) = *(int *)(this + 4);
    *(undefined4 *)(this + 8) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::bf::ai::WeaponTemplateManager::MgrTemplate*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 4),1);
  operator_delete(this);
  return;
}

