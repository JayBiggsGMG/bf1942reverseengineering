// Function: FUN_0066b740
// Address: 0066b740


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __thiscall FUN_0066b740(int param_1,int *param_2,float param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  float10 extraout_ST0;
  double dVar7;
  bool local_8e;
  int local_8c;
  int local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  int local_68 [2];
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_10;
  float local_c;
  
  if (*(char *)(param_1 + 3) == '\0') {
    *(undefined1 *)(param_1 + 3) = 1;
    uVar6 = 0;
    while ((iVar4 = *(int *)(param_1 + 8), iVar4 != 0 &&
           (uVar6 < (uint)(*(int *)(param_1 + 0xc) - iVar4 >> 1)))) {
      iVar1 = uVar6 * 2;
      if (*(short *)(iVar1 + iVar4) == -1) {
        sVar3 = FUN_00611220(*(undefined2 *)(*(int *)(param_1 + 0x34) + iVar1));
        if (sVar3 != -1) {
          *(short *)(iVar1 + *(int *)(param_1 + 8)) = sVar3;
          goto LAB_0066b7b2;
        }
        *(undefined2 *)(iVar1 + *(int *)(param_1 + 8)) = 0xfffe;
        uVar6 = uVar6 + 1;
      }
      else {
LAB_0066b7b2:
        uVar6 = uVar6 + 1;
      }
    }
    if (*(int *)(param_1 + 0x34) != 0) {
      FUN_0045bb60(*(int *)(param_1 + 0x34));
    }
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  uVar6 = (uint)*(ushort *)(param_1 + 0x40);
  local_8e = false;
  if (*(char *)(param_1 + 0x48) == '\0') {
    local_8e = _DAT_008c41ac < param_3;
    if (param_3 <= _DAT_008c53c8) {
      if (param_3 < _DAT_008c41ac) {
        local_84 = 0.0;
        local_8c = 0;
        local_68[0] = 1;
        goto LAB_0066b8ee;
      }
    }
    else {
      local_8c = uVar6 - 2;
      local_84 = 1.0;
      local_68[0] = uVar6 - 1;
      if (local_8c != -1) goto LAB_0066b8ee;
    }
  }
  if (param_3 != _DAT_00959c98) {
    _DAT_00959c98 = param_3;
    dVar7 = modf((double)param_3,(double *)local_68);
    _DAT_00a5a52c = (float)dVar7;
    if (_DAT_00a5a52c < _DAT_008c41ac) {
      _DAT_00a5a52c = _DAT_00a5a52c + _DAT_008c53c8;
    }
  }
  iVar4 = FUN_00804af0();
  local_8c = iVar4 % (int)uVar6;
  local_84 = (float)(extraout_ST0 - (float10)iVar4);
  local_68[0] = (local_8c + 1) % (int)uVar6;
LAB_0066b8ee:
  bVar2 = false;
  if ((0 < (int)param_5) && ((param_5 & 0x10000) != 0)) {
    param_5 = param_5 & 0xfffeffff;
    bVar2 = true;
  }
  iVar4 = 0;
  if (*(char *)(param_1 + 0x42) != '\0') {
    local_88 = 0;
    do {
      uVar6 = (uint)*(ushort *)(*(int *)(param_1 + 8) + iVar4 * 2);
      if ((((int)param_5 < 0) || (*(int *)(local_88 + 0xcc + *param_2) <= (int)param_5)) &&
         (uVar6 < 0xfffe)) {
        local_3c = 0x3f800000;
        local_48 = 0;
        local_44 = 0;
        local_40 = 0;
        FUN_006937d0(iVar4,local_8c,&local_48);
        if (bVar2) {
          local_54 = 0;
          local_50 = 0;
          local_4c = 0;
          FUN_00693820(iVar4,local_8c,&local_54);
          iVar1 = *param_2 + 8 + uVar6 * 0xe8;
          FUN_00461690(iVar1);
          *(undefined4 *)(iVar1 + 0x30) = local_54;
          *(undefined4 *)(iVar1 + 0x34) = local_50;
          *(undefined4 *)(iVar1 + 0x38) = local_4c;
        }
        else {
          local_1c = 0x3f800000;
          local_28 = 0;
          local_24 = 0;
          local_20 = 0;
          FUN_006937d0(iVar4,local_68[0],&local_28);
          local_2c = 0x3f800000;
          local_38 = 0;
          local_34 = 0;
          local_30 = 0;
          FUN_00462ca0(&local_48,&local_28,local_84);
          local_80 = 0.0;
          local_7c = 0.0;
          local_78 = 0.0;
          FUN_00693820(iVar4,local_8c,&local_80);
          local_74 = 0.0;
          local_70 = 0.0;
          local_6c = 0.0;
          FUN_00693820(iVar4,local_68[0],&local_74);
          if (((local_80 == local_74) && (local_7c == local_70)) && (local_78 == local_6c)) {
            pfVar5 = &local_80;
          }
          else {
            local_10 = local_6c - local_78;
            pfVar5 = &local_60;
            local_c = (local_74 - local_80) * local_84;
            local_60 = local_c + local_80;
            local_5c = (local_70 - local_7c) * local_84 + local_7c;
            local_58 = local_10 * local_84 + local_78;
          }
          FUN_0066b5c0(uVar6,&local_38,pfVar5,param_4);
        }
      }
      iVar4 = iVar4 + 1;
      local_88 = local_88 + 0xe8;
    } while (iVar4 < (int)(uint)*(byte *)(param_1 + 0x42));
  }
  return local_8e;
}


