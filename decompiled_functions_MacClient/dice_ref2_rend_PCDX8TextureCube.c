/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureCube::PCDX8TextureCube
 * Entry: 0023d0d0
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureCube::PCDX8TextureCube(dice::ref2::rend::PCDX8TextureManager*,
   unsigned int, unsigned int, dice::ref2::rend::TextureFormat, unsigned int, std::string const&) */

void __thiscall
dice::ref2::rend::PCDX8TextureCube::PCDX8TextureCube
          (PCDX8TextureCube *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,
          undefined4 param_5,undefined4 param_6,string *param_7)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_009691c8;
  *(undefined **)this = &DAT_00969bd0;
  *(undefined **)(this + 0x10) = &DAT_00966b88;
  *(undefined **)(this + 0x10) = &DAT_00969ba4;
  *(undefined **)(this + 0x14) = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_00914bb8;
  *(undefined ***)(this + 0x10) = &PTR_addRef_00914c3c;
  *(undefined ***)(this + 0x14) = &PTR_addRef_00914c68;
  *(undefined4 *)(this + 0x18) = 1;
  *(undefined4 *)(this + 0x1c) = param_1;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x40) = param_5;
  *(undefined4 *)(this + 0x44) = param_6;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = param_3;
  *(undefined4 *)(this + 0x50) = param_2;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  std::string::string((string *)(this + 0x80),param_7);
  uVar2 = PCDX8TextureManager::mapEngineFormatToNativeFormat
                    (*(PCDX8TextureManager **)(this + 0x1c),*(undefined4 *)(this + 0x40));
  *(undefined4 *)(this + 100) = uVar2;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  uVar2 = getBitSize(*(undefined4 *)(this + 0x40));
  *(undefined4 *)(this + 0x54) = uVar2;
  PCDX8TextureManager::getEngineFormatFromNativeFormat
            (*(PCDX8TextureManager **)(this + 0x1c),*(uint *)(this + 100));
  iVar3 = getBitSize();
  *(int *)(this + 0x58) = iVar3;
  iVar4 = *(int *)(this + 0x50) * *(int *)(this + 0x50);
  *(uint *)(this + 0x5c) = ((uint)(*(int *)(this + 0x54) * iVar4) >> 3) * 6;
  uVar1 = iVar3 * iVar4;
  *(uint *)(this + 0x60) =
       (uVar1 >> 3) * 2 + (uVar1 >> 3) * 3 +
       ((uint)(iVar3 * *(int *)(this + 0x50) * *(int *)(this + 0x50)) >> 3);
  return;
}


