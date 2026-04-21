/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectTemplateManager::ObjectTemplateManager
 * Entry: 0018dfc0
 * Naming: semantic
 */


/* dice::ref2::world::ObjectTemplateManager::ObjectTemplateManager() */

void __thiscall
dice::ref2::world::ObjectTemplateManager::ObjectTemplateManager(ObjectTemplateManager *this)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_20 [32];
  
  *(undefined **)this = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_0090ca78;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(ObjectTemplateManager **)(this + 0x10) = this + 0xc;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(ObjectTemplateManager **)(this + 0x1c) = this + 0x18;
  *(undefined4 *)(this + 0x20) = 0;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 0x24));
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(ObjectTemplateManager **)(this + 0x38) = this + 0x34;
  local_20[0] = 0;
  *(undefined4 *)(this + 0x40) = 0xbc3;
  *(undefined1 **)(this + 0x44) = local_20;
  pvVar1 = operator_new__(0x2f0c);
  *(void **)(this + 0x3c) = pvVar1;
  iVar2 = 0;
  for (uVar3 = 0; uVar3 < *(uint *)(this + 0x40); uVar3 = uVar3 + 1) {
    *(undefined4 *)(*(int *)(this + 0x3c) + iVar2) = 0;
    iVar2 = iVar2 + 4;
  }
  *(undefined4 *)(this + 0x48) = 0;
  return;
}


