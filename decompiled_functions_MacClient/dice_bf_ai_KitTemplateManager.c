/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::KitTemplateManager::KitTemplateManager
 * Entry: 00738ae4
 * Naming: semantic
 */


/* dice::bf::ai::KitTemplateManager::KitTemplateManager() */

void __thiscall dice::bf::ai::KitTemplateManager::KitTemplateManager(KitTemplateManager *this)

{
  ulonglong uVar1;
  uint local_10;
  
  *(undefined ***)this = &PTR__KitTemplateManager_00945fa0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(KitTemplateManager **)(this + 0xc) = this + 8;
  *(KitTemplateManager **)(this + 0x10) = this + 8;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(KitTemplateManager **)(this + 0x1c) = this + 0x18;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  local_10 = (uint)local_10._1_3_;
  uVar1 = (ulonglong)*(uint *)(this + 0x24);
  m_instance = this;
  if (uVar1 < 6) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
              ((longlong)(int)this + 0x20,6 - uVar1,local_10);
  }
  else if (6 < uVar1) {
    *(undefined4 *)(this + 0x24) = 6;
  }
  return;
}


