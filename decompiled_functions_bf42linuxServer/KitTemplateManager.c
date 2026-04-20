// Original: KitTemplateManager
// Cleaned: KitTemplateManager
// Address: 0x084A6E40


/* dice::bf::ai::KitTemplateManager::KitTemplateManager() */

void __thiscall dice::bf::ai::KitTemplateManager::KitTemplateManager(KitTemplateManager *this)

{
  void *__src;
  undefined4 *puVar1;
  uint uVar2;
  void *__dest;
  undefined4 local_160 [84];
  
  *(undefined ***)this = &PTR__KitTemplateManager_086fdc48;
  *(undefined4 *)(this + 4) = 0;
  puVar1 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 **)(this + 4) = puVar1;
  *(undefined4 *)(this + 8) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 4) + 4) = 0;
  *(int *)(*(int *)(this + 4) + 8) = *(int *)(this + 4);
  *(int *)(*(int *)(this + 4) + 0xc) = *(int *)(this + 4);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(this + 4);
  *(undefined4 *)(this + 0x14) = 0;
  puVar1 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x18);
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
  local_160[0] = 0;
  if (uVar2 < 7) {
    std::vector<dice::bf::ai::KitTemplate*,std::allocator<dice::bf::ai::KitTemplate*>>::
    _M_fill_insert((vector<dice::bf::ai::KitTemplate*,std::allocator<dice::bf::ai::KitTemplate*>> *)
                   (this + 0x20),*(undefined4 *)(this + 0x24),6 - uVar2,local_160);
  }
  else {
    __src = *(void **)(this + 0x24);
    __dest = (void *)(*(int *)(this + 0x20) + 0x18);
    memmove(__dest,__src,0);
    *(uint *)(this + 0x24) = *(int *)(this + 0x24) - ((int)__src - (int)__dest & 0xfffffffcU);
  }
  return;
}

