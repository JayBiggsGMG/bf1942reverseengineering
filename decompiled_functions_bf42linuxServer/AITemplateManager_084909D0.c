// Original: AITemplateManager
// Cleaned: AITemplateManager
// Address: 0x084909D0


/* dice::bf::ai::AITemplateManager::AITemplateManager() */

void __thiscall dice::bf::ai::AITemplateManager::AITemplateManager(AITemplateManager *this)

{
  undefined4 *puVar1;
  
  *(undefined ***)this = &PTR__AITemplateManager_086fcfb8;
  *(undefined4 *)(this + 4) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::bf::ai::AITemplateManager::MgrTemplate*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 4) = puVar1;
  *(undefined4 *)(this + 8) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 4) + 4) = 0;
  *(int *)(*(int *)(this + 4) + 8) = *(int *)(this + 4);
  *(int *)(*(int *)(this + 4) + 0xc) = *(int *)(this + 4);
  *(undefined4 *)(this + 0x18) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<dice::bf::ai::AITemplate*const,std::string>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x18) = puVar1;
  *(undefined4 *)(this + 0x1c) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x18) + 4) = 0;
  *(int *)(*(int *)(this + 0x18) + 8) = *(int *)(this + 0x18);
  m_instance = this;
  *(int *)(*(int *)(this + 0x18) + 0xc) = *(int *)(this + 0x18);
  *(undefined4 *)(this + 0x10) = 0;
  return;
}

