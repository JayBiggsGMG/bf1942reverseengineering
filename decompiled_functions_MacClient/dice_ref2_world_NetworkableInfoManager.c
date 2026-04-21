/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::NetworkableInfoManager::NetworkableInfoManager
 * Entry: 00071670
 * Naming: semantic
 */


/* dice::ref2::world::NetworkableInfoManager::NetworkableInfoManager() */

void __thiscall
dice::ref2::world::NetworkableInfoManager::NetworkableInfoManager(NetworkableInfoManager *this)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 local_30 [48];
  
  *(undefined **)this = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_008f655c;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(NetworkableInfoManager **)(this + 0x10) = this + 0xc;
  *(undefined4 *)(this + 0x14) = 0;
  local_30[0] = 0;
  *(undefined4 *)(this + 0x1c) = 0xbc3;
  *(undefined1 **)(this + 0x20) = local_30;
  pvVar2 = operator_new__(0x2f0c);
  *(void **)(this + 0x18) = pvVar2;
  iVar3 = 0;
  for (uVar4 = 0; uVar4 < *(uint *)(this + 0x1c); uVar4 = uVar4 + 1) {
    *(undefined4 *)(*(int *)(this + 0x18) + iVar3) = 0;
    iVar3 = iVar3 + 4;
  }
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(NetworkableInfoManager **)(this + 0x30) = this + 0x2c;
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::clear((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
           *)(this + 8));
  iVar3 = 0;
  for (uVar4 = 0; uVar4 < *(uint *)(this + 0x1c); uVar4 = uVar4 + 1) {
    puVar1 = *(undefined4 **)(*(int *)(this + 0x18) + iVar3);
    while( true ) {
      puVar5 = puVar1;
      if (puVar5 == (undefined4 *)0x0) break;
      puVar1 = (undefined4 *)*puVar5;
      if (puVar5 != (undefined4 *)0x0) {
        std::string::~string((string *)(puVar5 + 1));
        operator_delete(puVar5);
      }
    }
    *(undefined4 *)(*(int *)(this + 0x18) + iVar3) = 0;
    iVar3 = iVar3 + 4;
  }
  return;
}


