/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeRenderer::copySlice
 * Entry: 00335258
 * Naming: semantic
 */


/* dice::ref2::geom::TreeRenderer::copySlice(dice::ref2::rend::IMemTexture2D*,
   dice::ref2::rend::ITexture2D*, unsigned int, unsigned int) */

void __thiscall
dice::ref2::geom::TreeRenderer::copySlice
          (TreeRenderer *this,IMemTexture2D *param_1,ITexture2D *param_2,uint param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  ulonglong uVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  ulonglong uVar13;
  int local_70 [2];
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  longlong local_48;
  longlong local_40;
  longlong local_38;
  
  local_70[0] = 0;
  local_70[1] = 0;
  local_58 = 0x43300000;
  local_50 = 0x43300000;
  (**(code **)(*(int *)param_2 + 0x28))(param_2,0,2,0,local_70,0);
  iVar6 = (**(code **)(*(int *)param_2 + 0x34))(param_2);
  iVar7 = (**(code **)(*(int *)param_2 + 0x30))(param_2);
  iVar4 = local_70[0];
  uVar3 = (longlong)iVar7 * (longlong)iVar6 & 0x3fffffff;
  fVar1 = 255.0;
  uVar13 = (uVar3 * 4 + 3 << 0x20) >> 0x22;
  iVar6 = 0;
  while (uVar3 != 0) {
    iVar7 = local_70[0] + iVar6;
    bVar5 = 0xff - *(char *)(local_70[0] + iVar6);
    *(byte *)(local_70[0] + iVar6) = bVar5;
    uStack_54 = (uint)*(byte *)(iVar7 + 2);
    fVar2 = (float)((double)CONCAT44(local_58,(uint)bVar5) - 4503599627370496.0) / 255.0;
    uStack_4c = (uint)*(byte *)(iVar7 + 1);
    local_60 = (float)((double)CONCAT44(local_50,(uint)*(byte *)(iVar7 + 3)) - 4503599627370496.0) /
               255.0;
    local_64 = (float)((double)CONCAT44(local_58,uStack_54) - 4503599627370496.0) / 255.0;
    local_68 = (float)((double)CONCAT44(local_50,uStack_4c) - 4503599627370496.0) / 255.0;
    if (fVar2 != 0.0) {
      local_68 = local_68 / fVar2;
      local_64 = local_64 / fVar2;
      local_60 = local_60 / fVar2;
      fVar2 = fVar1;
      if (local_68 * 255.0 < 255.0) {
        fVar2 = local_68 * 255.0;
      }
      local_48 = (longlong)(int)fVar2;
      *(char *)(iVar7 + 1) = (char)(int)fVar2;
      fVar2 = fVar1;
      if (local_64 * 255.0 < 255.0) {
        fVar2 = local_64 * 255.0;
      }
      local_40 = (longlong)(int)fVar2;
      *(char *)(iVar7 + 2) = (char)(int)fVar2;
      fVar2 = fVar1;
      if (local_60 * 255.0 < 255.0) {
        fVar2 = local_60 * 255.0;
      }
      local_38 = (longlong)(int)fVar2;
      *(char *)(iVar7 + 3) = (char)(int)fVar2;
    }
    iVar6 = iVar6 + 4;
    uVar13 = uVar13 - 1;
    uVar3 = uVar13;
  }
  uVar8 = (**(code **)(*(int *)param_2 + 0x34))(param_2);
  iVar6 = (**(code **)(*(int *)param_2 + 0x30))(param_2);
  uVar13 = (**(code **)(*(int *)param_1 + 0x30))(param_1);
  iVar7 = (**(code **)(*(int *)param_1 + 0x30))(param_1);
  iVar9 = (**(code **)(*(int *)param_1 + 0x40))(param_1);
  iVar10 = 0;
  iVar12 = 0;
  for (uVar11 = 0; uVar11 < uVar8; uVar11 = uVar11 + 1) {
    _memcpy((void *)(param_3 * (int)((uVar13 & 0xffffffff) / (ulonglong)param_4) * 4 +
                    iVar9 + iVar12),(void *)(iVar4 + iVar10),iVar6 * 4);
    iVar10 = iVar10 + iVar6 * 4;
    iVar12 = iVar12 + iVar7 * 4;
  }
  (**(code **)(*(int *)param_2 + 0x2c))(param_2,0);
  return;
}


