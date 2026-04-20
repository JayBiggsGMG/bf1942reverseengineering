/*
 * Program: BF1942_r.exe
 * Function: FUN_0092daca
 * Entry: 0092daca
 * Naming: address-based
 */


uint FUN_0092daca(uint *param_1,uint param_2)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *in_ECX;
  uint uVar7;
  byte *pbVar8;
  uint local_18;
  uint *local_14;
  uint local_c;
  int local_8;
  
  if (param_2 < 2) {
    return 0x80004005;
  }
  if ((char)*param_1 == 'P') {
    if (*(char *)((int)param_1 + 1) == '3') {
      bVar2 = true;
    }
    else {
      if (*(char *)((int)param_1 + 1) != '6') {
        return 0x80004005;
      }
      bVar2 = false;
    }
    pbVar8 = (byte *)((int)param_1 + 2);
    param_2 = param_2 - 2;
    local_8 = 0;
    local_18 = 0;
    local_c = 0xff;
    pbVar3 = pbVar8;
    while (param_2 != 0) {
      uVar7 = 0;
      if ((!bVar2) && (local_8 == 3)) {
        if (0xff < local_c) {
          return 0x80004005;
        }
        if ((1 < param_2) && (*pbVar8 == 0xd)) {
          pbVar8 = pbVar8 + 1;
          param_2 = param_2 - 1;
        }
        iVar6 = param_2 - 1;
        pbVar8 = pbVar8 + 1;
        for (; (iVar6 != 0 && (param_1 < local_14)); param_1 = param_1 + 1) {
          *param_1 = ((((uint)*pbVar8 * 0xff) / local_c | 0xffffff00) << 8 |
                     ((uint)pbVar8[1] * 0xff) / local_c) << 8 | ((uint)pbVar8[2] * 0xff) / local_c;
          iVar6 = iVar6 + -3;
          pbVar8 = pbVar8 + 3;
        }
        return -(uint)(param_1 != local_14) & 0x80004005;
      }
      iVar6 = isspace((uint)*pbVar8);
      if (iVar6 == 0) {
        if (*pbVar8 == 0x23) {
          for (; (param_2 != 0 && (*pbVar8 != 10)); pbVar8 = pbVar8 + 1) {
            param_2 = param_2 - 1;
          }
          goto LAB_0092db54;
        }
        while ((param_2 != 0 && (iVar6 = isspace((uint)*pbVar8), iVar6 == 0))) {
          iVar6 = isdigit((uint)*pbVar8);
          if (iVar6 == 0) {
            return 0x80004005;
          }
          bVar1 = *pbVar8;
          pbVar8 = pbVar8 + 1;
          param_2 = param_2 - 1;
          uVar7 = (bVar1 - 0x30) + uVar7 * 10;
          pbVar3 = pbVar8;
        }
        uVar4 = uVar7;
        uVar5 = local_c;
        if (local_8 == 0) {
LAB_0092dc99:
          local_c = uVar5;
          local_18 = uVar4;
          if (uVar7 == 0) {
            return 0x80004005;
          }
        }
        else if (local_8 == 1) {
          if (uVar7 == 0) {
            return 0x80004005;
          }
          param_1 = (uint *)thunk_FUN_00494e6c(uVar7 * local_18 * 4);
          in_ECX[1] = param_1;
          if (param_1 == (uint *)0x0) {
            return 0x8007000e;
          }
          local_14 = param_1 + uVar7 * local_18;
          in_ECX[0xd] = 0;
          in_ECX[0xe] = 1;
          *in_ECX = 0x16;
          in_ECX[0xc] = local_18 << 2;
          in_ECX[3] = local_18;
          in_ECX[4] = uVar7;
          in_ECX[5] = 1;
          pbVar8 = pbVar3;
        }
        else {
          uVar4 = local_18;
          uVar5 = uVar7;
          if (local_8 == 2) goto LAB_0092dc99;
          if (local_8 == 3) {
            if (local_14 <= param_1) {
              return 0x80004005;
            }
            *param_1 = ((uVar7 * 0xff) / local_c | 0xffffff00) << 0x10;
          }
          else if (local_8 == 4) {
            *param_1 = *param_1 | (uVar7 * 0xff) / local_c << 8;
          }
          else if (local_8 == 5) {
            *param_1 = *param_1 | (uVar7 * 0xff) / local_c;
            param_1 = param_1 + 1;
            if (param_1 == local_14) {
              return 0;
            }
            local_8 = 2;
          }
        }
        local_8 = local_8 + 1;
      }
      else {
LAB_0092db54:
        pbVar8 = pbVar8 + 1;
        param_2 = param_2 - 1;
        pbVar3 = pbVar8;
      }
    }
  }
  return 0x80004005;
}


