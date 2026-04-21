/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::MemTexture2D::lock
 * Entry: 00224d64
 * Naming: semantic
 */


/* dice::ref2::rend::MemTexture2D::lock(dice::ref2::rend::RECT const*,
   dice::ref2::rend::TextureFormat, unsigned int, dice::ref2::rend::TEX2DDATA&,
   dice::ref2::rend::TextureLockMode) */

undefined8
dice::ref2::rend::MemTexture2D::lock
          (MemTexture2D *param_1,undefined8 param_2,undefined8 param_3,uint param_4,
          undefined4 *param_5)

{
  undefined8 uVar1;
  char cVar5;
  int iVar2;
  ulong uVar3;
  undefined4 uVar4;
  int *local_40 [2];
  uint local_38;
  uint local_34;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  int local_24;
  uint local_20;
  void *local_1c;
  
  *param_5 = 0;
  param_5[1] = 0;
  if (param_4 < *(uint *)(param_1 + 0x24)) {
    if ((int)param_3 == *(int *)(param_1 + 0x14)) {
      uVar4 = getMipmapData(param_1,param_4);
      *param_5 = uVar4;
      iVar2 = getBitSize(*(undefined4 *)(param_1 + 0x14));
      param_5[1] = ((uint)(*(int *)(param_1 + 0x1c) * iVar2) >> 3) >> (param_4 & 0x3f);
    }
    else {
      local_40[0] = (int *)0x0;
      cVar5 = SmartItf<dice::ref2::rend::ITextureConverter,dice::ref2::rend::IID_ITextureConverter>
              ::create((SmartItf<dice::ref2::rend::ITextureConverter,dice::ref2::rend::IID_ITextureConverter>
                        *)local_40,(uint)7.14679e-40);
      if (cVar5 != '\0') {
        cVar5 = (**(code **)(*local_40[0] + 0x10))
                          (local_40[0],*(undefined4 *)(param_1 + 0x14),param_3);
        if (cVar5 != '\0') {
          local_38 = *(uint *)(param_1 + 0x1c) >> (param_4 & 0x3f);
          local_34 = *(uint *)(param_1 + 0x20) >> (param_4 & 0x3f);
          local_30 = *(undefined4 *)(param_1 + 0x14);
          iVar2 = getBitSize();
          local_2c = ((uint)(*(int *)(param_1 + 0x1c) * iVar2) >> 3) >> (param_4 & 0x3f);
          local_28 = getMipmapData(param_1,param_4);
          local_20 = local_2c;
          local_24 = (int)param_3;
          uVar3 = getMipmapSize(param_1,param_4);
          local_1c = operator_new__(uVar3);
          cVar5 = (**(code **)(*local_40[0] + 0xc))(local_40[0],&local_38);
          if (cVar5 == '\0') {
            operator_delete__(local_1c);
          }
        }
      }
      if (local_40[0] != (int *)0x0) {
        (**(code **)(*local_40[0] + 4))();
      }
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


