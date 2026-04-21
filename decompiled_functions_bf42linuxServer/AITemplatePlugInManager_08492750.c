// Original: ~AITemplatePlugInManager
// Cleaned: AITemplatePlugInManager
// Address: 0x08492750


/* dice::bf::ai::AITemplatePlugInManager::~AITemplatePlugInManager() */

void __thiscall
dice::bf::ai::AITemplatePlugInManager::~AITemplatePlugInManager(AITemplatePlugInManager *this)

{
  *(undefined ***)this = &PTR__AITemplatePlugInManager_086fcfd8;
  reset(this);
  m_instance = 0;
  if (*(int *)(this + 0x18) != 0) {
    std::
    _Rb_tree<dice::bf::ai::AITemplatePlugIn*,std::pair<dice::bf::ai::AITemplatePlugIn*const,std::string>,std::_Select1st<std::pair<dice::bf::ai::AITemplatePlugIn*const,std::string>>,std::less<dice::bf::ai::AITemplatePlugIn*>,std::allocator<std::pair<dice::bf::ai::AITemplatePlugIn*const,std::string>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x14) + 4));
    *(int *)(*(int *)(this + 0x14) + 8) = *(int *)(this + 0x14);
    *(undefined4 *)(*(int *)(this + 0x14) + 4) = 0;
    *(int *)(*(int *)(this + 0x14) + 0xc) = *(int *)(this + 0x14);
    *(undefined4 *)(this + 0x18) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<dice::bf::ai::AITemplatePlugIn*const,std::string>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x14),1);
  if (*(int *)(this + 8) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::AITemplatePlugInManager::MgrTemplatePlugIn*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::AITemplatePlugInManager::MgrTemplatePlugIn*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::AITemplatePlugInManager::MgrTemplatePlugIn*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 4) + 4));
    *(int *)(*(int *)(this + 4) + 8) = *(int *)(this + 4);
    *(undefined4 *)(*(int *)(this + 4) + 4) = 0;
    *(int *)(*(int *)(this + 4) + 0xc) = *(int *)(this + 4);
    *(undefined4 *)(this + 8) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::bf::ai::AITemplatePlugInManager::MgrTemplatePlugIn*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 4),1);
  operator_delete(this);
  return;
}

