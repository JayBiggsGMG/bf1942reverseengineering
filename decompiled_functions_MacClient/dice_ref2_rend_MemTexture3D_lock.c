/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::MemTexture3D::lock
 * Entry: 002251a8
 * Naming: semantic
 */


/* dice::ref2::rend::MemTexture3D::lock(dice::ref2::rend::BOX const*,
   dice::ref2::rend::TextureFormat, unsigned int, dice::ref2::rend::TEX3DDATA&,
   dice::ref2::rend::TextureLockMode) */

undefined8
dice::ref2::rend::MemTexture3D::lock
          (MemTexture3D *param_1,undefined8 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  *param_5 = 0;
  param_5[1] = 0;
  param_5[2] = 0;
  if (param_4 < *(uint *)(param_1 + 0x28)) {
    if (param_3 == *(int *)(param_1 + 0x14)) {
      uVar2 = getMipmapData(param_1,param_4);
      *param_5 = uVar2;
      iVar3 = getBitSize(*(undefined4 *)(param_1 + 0x14));
      param_5[1] = ((uint)(*(int *)(param_1 + 0x1c) * iVar3) >> 3) >> (param_4 & 0x3f);
      iVar3 = getBitSize(*(undefined4 *)(param_1 + 0x14));
      param_5[2] = ((uint)(*(int *)(param_1 + 0x1c) * *(int *)(param_1 + 0x20) * iVar3) >> 3) >>
                   (param_4 & 0x3f);
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


