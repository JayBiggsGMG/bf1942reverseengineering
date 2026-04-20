/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDTextureManager::NullDTextureManager
 * Entry: 00246220
 * Naming: semantic
 */


/* dice::ref2::rend::NullDTextureManager::NullDTextureManager(dice::ref2::rend::NullDRenderer*) */

void __thiscall
dice::ref2::rend::NullDTextureManager::NullDTextureManager
          (NullDTextureManager *this,NullDRenderer *param_1)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_20 [32];
  
  *(undefined4 *)this = 0;
  *(NullDRenderer **)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = 0;
  this[0xc] = (NullDTextureManager)0x0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  local_20[0] = 0;
  *(undefined4 *)(this + 0x44) = 0xbc3;
  *(undefined1 **)(this + 0x48) = local_20;
  pvVar1 = operator_new__(0x2f0c);
  *(void **)(this + 0x40) = pvVar1;
  iVar2 = 0;
  for (uVar3 = 0; uVar3 < *(uint *)(this + 0x44); uVar3 = uVar3 + 1) {
    *(undefined4 *)(*(int *)(this + 0x40) + iVar2) = 0;
    iVar2 = iVar2 + 4;
  }
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  return;
}


