/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PortalManager::PortalManager
 * Entry: 000629e8
 * Naming: semantic
 */


/* dice::ref2::world::PortalManager::PortalManager() */

void __thiscall dice::ref2::world::PortalManager::PortalManager(PortalManager *this)

{
  int iVar1;
  uint local_20;
  undefined4 *local_1c [7];
  
  *(undefined **)this = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_008f5e3c;
  iVar1 = 0;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(PortalManager **)(this + 0x10) = this + 0xc;
  this[0x14] = (PortalManager)0x0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(PortalManager **)(this + 0x20) = this + 0x1c;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  this[0x30] = (PortalManager)0x0;
  *(undefined4 *)(this + 0x34) = 0;
  do {
    local_1c[0] = operator_new(0xc);
    if (local_1c[0] != (undefined4 *)0x0) {
      *local_1c[0] = 0;
      local_1c[0][1] = 0;
      local_1c[0][2] = local_1c[0] + 1;
    }
    local_20 = local_20 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              ((longlong)(int)this + 0x24,local_1c,local_20);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 2);
  return;
}


