/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::PCDX8TextureManager
 * Entry: 0023e268
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::PCDX8TextureManager(dice::ref2::rend::PCDX8Renderer*) */

void __thiscall
dice::ref2::rend::PCDX8TextureManager::PCDX8TextureManager
          (PCDX8TextureManager *this,PCDX8Renderer *param_1)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 local_20 [32];
  
  *(undefined4 *)this = 0;
  *(PCDX8Renderer **)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = 0;
  this[0xc] = (PCDX8TextureManager)0x0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  local_20[0] = 0;
  *(undefined4 *)(this + 0x38) = 0xbc3;
  *(undefined1 **)(this + 0x3c) = local_20;
  pvVar1 = operator_new__(0x2f0c);
  *(void **)(this + 0x34) = pvVar1;
  iVar2 = 0;
  for (uVar5 = 0; uVar5 < *(uint *)(this + 0x38); uVar5 = uVar5 + 1) {
    *(undefined4 *)(*(int *)(this + 0x34) + iVar2) = 0;
    iVar2 = iVar2 + 4;
  }
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  if (*(undefined4 **)(this + 4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(this + 4))();
    iVar2 = (**(code **)(**(int **)(this + 4) + 0x1c4))();
    if (iVar2 != 0) {
      piVar3 = (int *)(**(code **)(**(int **)(this + 4) + 0x1c4))();
      *(int **)this = piVar3;
      (**(code **)(*piVar3 + 4))();
    }
    uVar4 = (**(code **)(*classManager + 0x28))(classManager,0x7c83c,0x7a133,0);
    *(undefined4 *)(this + 8) = uVar4;
    buildTextureFormatList(this);
  }
  return;
}


