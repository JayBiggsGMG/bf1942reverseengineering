// Function: FUN_00659df0
// Address: 00659df0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __thiscall
FUN_00659df0(float *param_1,int param_2,float *param_3,float *param_4,float *param_5,
            undefined4 param_6,float *param_7,undefined4 param_8,undefined4 param_9,uint *param_10)

{
  float *pfVar1;
  int iVar2;
  char cVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  uint uVar8;
  bool bVar9;
  float10 extraout_ST0;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float *local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  int local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_6c = *param_3;
  local_68 = param_3[1];
  local_64 = param_3[2];
  local_84 = *param_4;
  local_80 = param_4[1];
  local_7c = param_4[2];
  local_60 = param_1;
  if (param_4[2] * param_4[2] + *param_4 * *param_4 <= _DAT_00918ffc) {
    bVar9 = false;
    if (*param_1 <= *param_3) {
      if (*param_3 < param_1[2]) {
        if (param_1[1] <= param_3[2]) {
          if (param_3[2] < param_1[3]) goto LAB_00659ee1;
        }
      }
    }
    return 0;
  }
  local_58 = param_1[2];
  local_5c = *param_1;
  local_54 = param_1[1];
  local_50 = param_1[3];
  bVar9 = true;
  cVar3 = FUN_006593b0(&local_6c,&local_84);
  if (cVar3 == '\0') {
    return 0;
  }
LAB_00659ee1:
  local_5c = *param_3;
  local_58 = param_3[1];
  local_54 = param_3[2];
  local_50 = *param_4;
  local_4c = param_4[1];
  local_48 = param_4[2];
  FUN_0040e2d0();
  local_78 = local_6c - *param_1;
  fVar4 = (float)FUN_00804af0();
  fVar5 = (float)FUN_00804af0();
  fVar7 = fVar4;
  local_8c = fVar5;
  if (bVar9) {
    local_70 = (float)((float10)local_7c + extraout_ST0);
    local_88 = (float)FUN_00804af0();
    fVar5 = (float)FUN_00804af0();
    fVar7 = local_88;
  }
  local_84 = *param_3 + *param_4;
  local_34 = -1;
  local_80 = param_3[1] + param_4[1];
  local_7c = param_3[2] + param_4[2];
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_30 = local_84;
  local_2c = local_80;
  local_28 = local_7c;
  FUN_00659a80(fVar4,local_8c,fVar7,fVar5);
  while( true ) {
    local_34 = local_34 + 1;
    if (local_40 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = local_3c - local_40 >> 3;
    }
    if (iVar6 <= local_34) break;
    iVar6 = *(int *)(local_40 + local_34 * 8);
    iVar2 = *(int *)(local_40 + 4 + local_34 * 8);
    if ((((-1 < iVar6) && (-1 < iVar2)) && (fVar7 = param_1[5], iVar6 < (int)fVar7)) &&
       (iVar2 < (int)fVar7)) {
      iVar6 = *(int *)((int)param_1[8] + ((int)fVar7 * iVar6 + iVar2) * 4);
      local_8c = (float)(iVar6 * 4);
      local_88 = (float)(iVar6 * 2);
      while( true ) {
        if (*(char *)(param_1 + 6) == '\x01') {
          uVar8 = (uint)*(ushort *)((int)param_1[0xc] + (int)local_88);
          bVar9 = uVar8 == 0xffff;
        }
        else {
          uVar8 = *(uint *)((int)local_8c + (int)param_1[0x10]);
          bVar9 = uVar8 == 0xffffffff;
        }
        if (bVar9) break;
        local_70 = (float)(*(int *)(param_2 + 0x54) +
                          *(int *)(*(int *)(param_2 + 0x74) + 8 + uVar8 * 0xc) * 0xc);
        pfVar1 = (float *)(*(int *)(param_2 + 0x94) + uVar8 * 0xc);
        *param_5 = *pfVar1;
        param_5[1] = pfVar1[1];
        param_5[2] = pfVar1[2];
        cVar3 = FUN_0066d380(local_70,param_5,param_3,&local_30,param_6,param_8,param_9,0);
        if (cVar3 != '\0') {
          if ((*(char *)(param_2 + 0xb0) != '\0') &&
             (cVar3 = FUN_00659470(local_70,&local_5c,&local_60,&local_8c,&local_88), cVar3 != '\0')
             ) {
            FUN_00401140(&local_24,0xc,3,FUN_00412560);
            FUN_00659320(uVar8,&local_24);
            local_74 = local_8 * local_88;
            local_70 = local_4 * local_88;
            local_54 = local_10 * local_8c;
            fVar7 = (_DAT_008c53c8 - local_8c) - local_88;
            local_68 = local_20 * fVar7;
            local_64 = local_1c * fVar7;
            local_84 = local_24 * fVar7 + local_18 * local_8c;
            local_80 = local_68 + local_14 * local_8c;
            local_7c = local_64 + local_54;
            *param_5 = local_c * local_88 + local_84;
            param_5[1] = local_80 + local_74;
            param_5[2] = local_7c + local_70;
            FUN_0040e2d0();
          }
          if (param_10 != (uint *)0x0) {
            *param_10 = (uint)*(byte *)(*(int *)(param_2 + 0xa4) + uVar8);
          }
          *param_7 = *param_5 * *param_4 + param_5[1] * param_4[1] + param_5[2] * param_4[2];
          if (local_40 != 0) {
            FUN_0045bb60(local_40);
          }
          return 1;
        }
        local_88 = (float)((int)local_88 + 2);
        local_8c = (float)((int)local_8c + 4);
        param_1 = local_60;
      }
    }
  }
  if (local_40 != 0) {
    FUN_0045bb60(local_40);
  }
  return 0;
}


