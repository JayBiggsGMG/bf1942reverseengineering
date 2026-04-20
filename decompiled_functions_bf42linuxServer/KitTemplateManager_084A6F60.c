// Original: KitTemplateManager
// Cleaned: KitTemplateManager
// Address: 0x084A6F60


/* dice::bf::ai::KitTemplateManager::KitTemplateManager() */

void __thiscall dice::bf::ai::KitTemplateManager::KitTemplateManager(KitTemplateManager *this)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 local_154;
  undefined1 local_150 [324];
  
  *(undefined ***)this = &PTR__KitTemplateManager_086fdc48;
  *(undefined4 *)(this + 4) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::bf::ai::KitTemplate*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 4) = puVar1;
  *(undefined4 *)(this + 8) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 4) + 4) = 0;
  *(int *)(*(int *)(this + 4) + 8) = *(int *)(this + 4);
  *(int *)(*(int *)(this + 4) + 0xc) = *(int *)(this + 4);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(this + 4);
  *(undefined4 *)(this + 0x14) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<dice::bf::ai::KitTemplate*const,std::string>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x14) = puVar1;
  *(undefined4 *)(this + 0x18) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x14) + 4) = 0;
  *(int *)(*(int *)(this + 0x14) + 8) = *(int *)(this + 0x14);
  *(int *)(*(int *)(this + 0x14) + 0xc) = *(int *)(this + 0x14);
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  uVar2 = *(int *)(this + 0x24) - *(int *)(this + 0x20) >> 2;
  *(undefined4 *)(this + 0x28) = 0;
  m_instance = this;
  local_154 = 0;
  if (uVar2 < 7) {
    std::vector<dice::bf::ai::KitTemplate*,std::allocator<dice::bf::ai::KitTemplate*>>::
    _M_fill_insert((vector<dice::bf::ai::KitTemplate*,std::allocator<dice::bf::ai::KitTemplate*>> *)
                   (this + 0x20),*(undefined4 *)(this + 0x24),6 - uVar2,&local_154);
  }
  else {
    std::vector<dice::bf::ai::KitTemplate*,std::allocator<dice::bf::ai::KitTemplate*>>::erase
              (local_150,
               (vector<dice::bf::ai::KitTemplate*,std::allocator<dice::bf::ai::KitTemplate*>> *)
               (this + 0x20),*(int *)(this + 0x20) + 0x18,*(undefined4 *)(this + 0x24));
  }
  return;
}

