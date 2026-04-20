/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerManager::PlayerManager
 * Entry: 000321ec
 * Naming: semantic
 */


/* dice::ref2::world::PlayerManager::PlayerManager() */

void __thiscall dice::ref2::world::PlayerManager::PlayerManager(PlayerManager *this)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_20 [32];
  
  *(undefined **)this = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_008f2e28;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 0xc));
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 0x18));
  local_20[0] = 0;
  *(undefined4 *)(this + 0x28) = 0xbc3;
  *(undefined1 **)(this + 0x2c) = local_20;
  pvVar1 = operator_new__(0x2f0c);
  *(void **)(this + 0x24) = pvVar1;
  iVar2 = 0;
  for (uVar3 = 0; uVar3 < *(uint *)(this + 0x28); uVar3 = uVar3 + 1) {
    *(undefined4 *)(*(int *)(this + 0x24) + iVar2) = 0;
    iVar2 = iVar2 + 4;
  }
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(PlayerManager **)(this + 0x38) = this + 0x34;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(PlayerManager **)(this + 0x44) = this + 0x40;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(PlayerManager **)(this + 0x50) = this + 0x4c;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  return;
}


