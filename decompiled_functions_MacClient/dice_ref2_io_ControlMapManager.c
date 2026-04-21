/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ControlMapManager::ControlMapManager
 * Entry: 0029ff84
 * Naming: semantic
 */


/* dice::ref2::io::ControlMapManager::ControlMapManager() */

void __thiscall dice::ref2::io::ControlMapManager::ControlMapManager(ControlMapManager *this)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_20 [32];
  
  *(undefined **)this = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_0091acc0;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(ControlMapManager **)(this + 0x10) = this + 0xc;
  *(undefined4 *)(this + 0x14) = 0;
  local_20[0] = 0;
  *(undefined4 *)(this + 0x1c) = 0xbc3;
  *(undefined1 **)(this + 0x20) = local_20;
  pvVar1 = operator_new__(0x2f0c);
  *(void **)(this + 0x18) = pvVar1;
  iVar2 = 0;
  for (uVar3 = 0; uVar3 < *(uint *)(this + 0x1c); uVar3 = uVar3 + 1) {
    *(undefined4 *)(*(int *)(this + 0x18) + iVar2) = 0;
    iVar2 = iVar2 + 4;
  }
  *(undefined4 *)(this + 0x24) = 0;
  return;
}


