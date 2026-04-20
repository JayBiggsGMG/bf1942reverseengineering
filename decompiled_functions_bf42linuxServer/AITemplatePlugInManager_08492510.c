// Original: AITemplatePlugInManager
// Cleaned: AITemplatePlugInManager
// Address: 0x08492510


/* dice::bf::ai::AITemplatePlugInManager::AITemplatePlugInManager() */

void __thiscall
dice::bf::ai::AITemplatePlugInManager::AITemplatePlugInManager(AITemplatePlugInManager *this)

{
  undefined4 *puVar1;
  
  *(undefined ***)this = &PTR__AITemplatePlugInManager_086fcfd8;
  *(undefined4 *)(this + 4) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::bf::ai::AITemplatePlugInManager::MgrTemplatePlugIn*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 4) = puVar1;
  *(undefined4 *)(this + 8) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 4) + 4) = 0;
  *(int *)(*(int *)(this + 4) + 8) = *(int *)(this + 4);
  *(int *)(*(int *)(this + 4) + 0xc) = *(int *)(this + 4);
  *(undefined4 *)(this + 0x14) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<dice::bf::ai::AITemplatePlugIn*const,std::string>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x14) = puVar1;
  *(undefined4 *)(this + 0x18) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x14) + 4) = 0;
  *(int *)(*(int *)(this + 0x14) + 8) = *(int *)(this + 0x14);
  m_instance = this;
  *(int *)(*(int *)(this + 0x14) + 0xc) = *(int *)(this + 0x14);
  *(undefined4 *)(this + 0x10) = 0;
  return;
}

