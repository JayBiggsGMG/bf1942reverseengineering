/*
 * Program: BF1942_r.exe
 * Function: FUN_00719b65
 * Entry: 00719b65
 * Naming: address-based
 */


undefined1
FUN_00719b65(float param_1,float *param_2,float *param_3,float *param_4,undefined4 param_5,
            float *param_6,undefined4 param_7,undefined4 param_8,uint *param_9)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *in_ECX;
  undefined1 uVar8;
  uint uVar9;
  bool bVar10;
  float10 extraout_ST0;
  float local_98;
  float fStack_94;
  float fStack_90;
  int local_88;
  int local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  int local_54;
  float local_50;
  float fStack_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float *local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  int local_10;
  int local_c;
  char local_5;
  
  local_1c = *param_2;
  local_18 = param_2[1];
  local_14 = param_2[2];
  local_28 = *param_3;
  local_24 = param_3[1];
  local_20 = param_3[2];
  local_38 = in_ECX;
  if (param_3[2] * param_3[2] + *param_3 * *param_3 <= 0.0025000002) {
    local_5 = '\0';
    if (*param_2 < *in_ECX) {
      return 0;
    }
    if (in_ECX[2] <= *param_2) {
      return 0;
    }
    if (param_2[2] < in_ECX[1]) {
      return 0;
    }
    cVar4 = param_2[2] < in_ECX[3];
  }
  else {
    local_48 = *in_ECX;
    local_44 = in_ECX[2];
    local_40 = in_ECX[1];
    local_3c = in_ECX[3];
    local_5 = '\x01';
    cVar4 = FUN_00719040(&local_1c,&local_28);
  }
  if (cVar4 == '\0') {
    return 0;
  }
  FUN_00718e7a();
  local_50 = *param_2;
  fStack_4c = param_2[1];
  local_48 = param_2[2];
  local_44 = *param_3;
  local_40 = param_3[1];
  local_3c = param_3[2];
  thunk_FUN_0042be2c();
  local_34 = local_1c - *in_ECX;
  iVar5 = FUN_00921ea8();
  local_54 = iVar5;
  iVar6 = FUN_00921ea8();
  local_10 = iVar6;
  local_c = iVar5;
  if (local_5 != '\0') {
    local_2c = (float)((float10)local_20 + extraout_ST0);
    local_c = FUN_00921ea8();
    iVar6 = FUN_00921ea8();
  }
  local_98 = *param_2 + *param_3;
  fStack_94 = param_2[1] + param_3[1];
  fStack_90 = param_2[2] + param_3[2];
  local_28 = local_98;
  local_24 = fStack_94;
  local_20 = fStack_90;
  FUN_00719b3a(local_54,local_10,local_c,iVar6);
  do {
    do {
      cVar4 = FUN_00718883();
      if (cVar4 == '\0') {
        uVar8 = 0;
LAB_00719ddc:
        FUN_0071955b();
        return uVar8;
      }
      piVar1 = (int *)(local_88 + local_7c * 8);
      iVar5 = *piVar1;
      iVar6 = piVar1[1];
    } while ((((iVar5 < 0) || (iVar6 < 0)) || (fVar2 = in_ECX[5], (int)fVar2 <= iVar5)) ||
            ((int)fVar2 <= iVar6));
    local_10 = *(int *)((int)in_ECX[8] + ((int)fVar2 * iVar5 + iVar6) * 4);
    local_c = local_10 << 2;
    local_10 = local_10 * 2;
    while( true ) {
      if (*(char *)(in_ECX + 6) == '\x01') {
        uVar9 = (uint)*(ushort *)((int)in_ECX[0xc] + local_10);
        bVar10 = uVar9 == 0xffff;
      }
      else {
        uVar9 = *(uint *)(local_c + (int)in_ECX[0x10]);
        bVar10 = uVar9 == 0xffffffff;
      }
      in_ECX = local_38;
      if (bVar10) break;
      iVar5 = *(int *)((int)param_1 + 0x74);
      iVar6 = *(int *)((int)param_1 + 0x54);
      local_1c = (float)(iVar6 + *(int *)(iVar5 + uVar9 * 0xc) * 0xc);
      local_18 = (float)(iVar6 + *(int *)(iVar5 + 4 + uVar9 * 0xc) * 0xc);
      local_14 = (float)(iVar6 + *(int *)(iVar5 + 8 + uVar9 * 0xc) * 0xc);
      pfVar7 = (float *)(*(int *)((int)param_1 + 0x94) + uVar9 * 0xc);
      *param_4 = *pfVar7;
      param_4[1] = pfVar7[1];
      param_4[2] = pfVar7[2];
      cVar4 = FUN_00736c29(local_14,param_4,param_2,&local_98,param_5,param_7,param_8,0);
      fVar2 = param_1;
      if (cVar4 != '\0') {
        pfVar7 = param_4;
        if ((*(char *)((int)param_1 + 0xb0) != '\0') &&
           (cVar4 = FUN_007190be(local_14,&local_50,&param_8,&param_2,&param_1), pfVar7 = param_4,
           cVar4 != '\0')) {
          pfVar7 = &local_70;
          iVar5 = 3;
          do {
            pfVar7[-2] = 0.0;
            pfVar7[-1] = 0.0;
            *pfVar7 = 0.0;
            pfVar7 = pfVar7 + 3;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          FUN_00718f17(uVar9,&local_78);
          pfVar7 = param_4;
          local_30 = local_5c * param_1;
          local_2c = local_58 * param_1;
          local_3c = local_64 * (float)param_2;
          fVar3 = (1.0 - (float)param_2) - param_1;
          local_24 = local_74 * fVar3;
          local_20 = local_70 * fVar3;
          local_1c = local_78 * fVar3 + local_6c * (float)param_2;
          local_18 = local_24 + local_68 * (float)param_2;
          local_14 = local_20 + local_3c;
          *param_4 = local_60 * param_1 + local_1c;
          param_4[1] = local_18 + local_30;
          param_4[2] = local_14 + local_2c;
          thunk_FUN_0042be2c();
        }
        if (param_9 != (uint *)0x0) {
          *param_9 = (uint)*(byte *)(*(int *)((int)fVar2 + 0xa4) + uVar9);
        }
        uVar8 = 1;
        *param_6 = *pfVar7 * *param_3 + pfVar7[2] * param_3[2] + pfVar7[1] * param_3[1];
        goto LAB_00719ddc;
      }
      local_10 = local_10 + 2;
      local_c = local_c + 4;
      in_ECX = local_38;
    }
  } while( true );
}


