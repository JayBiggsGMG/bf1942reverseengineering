/*
 * Program: BF1942_r.exe
 * Function: FUN_00959bf0
 * Entry: 00959bf0
 * Naming: address-based
 */


int FUN_00959bf0(undefined4 param_1,undefined4 param_2,byte *param_3,undefined4 *param_4,int param_5
                ,code *param_6,int param_7)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint local_78;
  uint local_74;
  uint local_70;
  undefined4 local_4c;
  int local_20;
  uint local_18;
  uint local_14;
  uint local_c;
  byte *local_8;
  
  local_8 = (byte *)0x0;
  local_c = 0;
  iVar2 = FUN_00968076(1);
  if (iVar2 == 0) {
    return -1;
  }
  iVar2 = FUN_00959b1f(0,0);
  if (iVar2 != 0) {
    return iVar2;
  }
  if (param_7 != 0) {
    *(int *)(param_5 + 0xc) = param_7;
  }
  iVar2 = FUN_00959b69(0);
  if (iVar2 != 0) {
    return iVar2;
  }
  uVar7 = 0;
  pbVar6 = param_3;
  local_14 = uVar7;
  if (local_78 != 0) {
    do {
      local_18 = 0;
      local_20 = 0;
      bVar3 = (byte)uVar7;
      if (((local_74 < 2) || (5 < local_74)) || (0x100 < local_70)) {
        if ((9 < local_74) || (2 < local_74)) {
          local_14 = 1;
          goto LAB_00959cca;
        }
LAB_00959d91:
        pbVar5 = pbVar6;
        if (uVar7 == 0) {
          pbVar5 = pbVar6 + 1;
          local_8 = pbVar6;
        }
        uVar8 = local_c | 0 << (bVar3 & 0x1f);
        local_14 = uVar7 + 1;
        pbVar6 = pbVar5;
        local_c = uVar8;
        if (7 < local_14) {
          local_c._0_1_ = (byte)uVar8;
          local_14 = uVar7 - 7;
          *local_8 = (byte)local_c;
          local_c = uVar8 >> 8;
          if (local_14 != 0) {
            pbVar6 = pbVar5 + 1;
            local_8 = pbVar5;
          }
        }
        *pbVar6 = *(byte *)(param_5 + 0x28);
        pbVar6 = pbVar6 + 1;
        local_20 = 0;
LAB_00959f5f:
        FUN_00959b69(local_20);
      }
      else {
        local_14 = 2;
        local_18 = 2;
LAB_00959cca:
        if (local_78 <= local_74) {
LAB_00959d8b:
          if (local_74 == 0) goto LAB_00959d91;
          if (((local_74 < 2) || (5 < local_74)) || (0x100 < local_70)) {
            pbVar5 = pbVar6;
            if (uVar7 == 0) {
              pbVar5 = pbVar6 + 1;
              local_8 = pbVar6;
            }
            local_c = local_c | 1 << (bVar3 & 0x1f);
            uVar8 = uVar7 + 1;
            pbVar6 = pbVar5;
            if (7 < uVar8) {
              *local_8 = (byte)local_c;
              local_c = local_c >> 8;
              uVar8 = uVar7 - 7;
              if (uVar8 != 0) {
                pbVar6 = pbVar5 + 1;
                local_8 = pbVar5;
              }
            }
            pbVar5 = pbVar6;
            if (uVar8 == 0) {
              pbVar5 = pbVar6 + 1;
              local_8 = pbVar6;
            }
            local_c = local_c | 1 << ((byte)uVar8 & 0x1f);
            local_14 = uVar8 + 1;
            pbVar6 = pbVar5;
            if (7 < local_14) {
              *local_8 = (byte)local_c;
              local_c = local_c >> 8;
              local_14 = uVar8 - 7;
              if (local_14 != 0) {
                pbVar6 = pbVar5 + 1;
                local_8 = pbVar5;
              }
            }
            bVar3 = (byte)local_70 & 0x1f;
            bVar4 = (byte)(local_70 >> 5);
            if (local_74 < 10) {
              *pbVar6 = ((char)local_74 + -2) * ' ' | bVar3;
              pbVar6[1] = bVar4;
              pbVar6 = pbVar6 + 2;
            }
            else {
              *pbVar6 = bVar3;
              local_18 = local_74 - 9;
              pbVar6[1] = bVar4;
              pbVar6 = pbVar6 + 2;
              if (0xff < local_18) {
                uVar8 = (local_74 - 0x109) / 0xff + 1;
                pbVar5 = pbVar6;
                for (uVar7 = uVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
                  pbVar5[0] = 0;
                  pbVar5[1] = 0;
                  pbVar5[2] = 0;
                  pbVar5[3] = 0;
                  pbVar5 = pbVar5 + 4;
                }
                for (uVar7 = uVar8 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
                  *pbVar5 = 0;
                  pbVar5 = pbVar5 + 1;
                }
                pbVar6 = pbVar6 + uVar8;
                do {
                  local_18 = local_18 - 0xff;
                  uVar8 = uVar8 - 1;
                } while (uVar8 != 0);
              }
              *pbVar6 = (byte)local_18;
              pbVar6 = pbVar6 + 1;
            }
          }
          else {
            pbVar5 = pbVar6;
            if (uVar7 == 0) {
              pbVar5 = pbVar6 + 1;
              local_8 = pbVar6;
            }
            local_c = local_c | 1 << (bVar3 & 0x1f);
            uVar8 = uVar7 + 1;
            pbVar6 = pbVar5;
            if (7 < uVar8) {
              *local_8 = (byte)local_c;
              local_c = local_c >> 8;
              uVar8 = uVar7 - 7;
              if (uVar8 != 0) {
                pbVar6 = pbVar5 + 1;
                local_8 = pbVar5;
              }
            }
            pbVar5 = pbVar6;
            if (uVar8 == 0) {
              pbVar5 = pbVar6 + 1;
              local_8 = pbVar6;
            }
            local_c = local_c | 0 << ((byte)uVar8 & 0x1f);
            uVar7 = uVar8 + 1;
            pbVar6 = pbVar5;
            if (7 < uVar7) {
              *local_8 = (byte)local_c;
              local_c = local_c >> 8;
              uVar7 = uVar8 - 7;
              if (uVar7 != 0) {
                pbVar6 = pbVar5 + 1;
                local_8 = pbVar5;
              }
            }
            pbVar5 = pbVar6;
            if (uVar7 == 0) {
              pbVar5 = pbVar6 + 1;
              local_8 = pbVar6;
            }
            local_c = local_c | local_74 - 2 << ((byte)uVar7 & 0x1f);
            local_14 = uVar7 + 2;
            pbVar6 = pbVar5;
            if (7 < local_14) {
              *local_8 = (byte)local_c;
              local_c = local_c >> 8;
              local_14 = uVar7 - 6;
              if (local_14 != 0) {
                pbVar6 = pbVar5 + 1;
                local_8 = pbVar5;
              }
            }
            *pbVar6 = (byte)local_70 - 1;
            pbVar6 = pbVar6 + 1;
          }
          local_20 = local_20 + 1;
          goto LAB_00959f5f;
        }
        uVar1 = *(undefined4 *)(param_5 + 0x28);
        FUN_00959b69(0);
        if (((1 < local_74) && (local_74 < 6)) &&
           ((local_70 < 0x101 && (((local_74 < 2 || (5 < local_74)) || (0x100 < local_70)))))) {
          local_14 = local_14 + local_18;
        }
        if (((1 < local_74) && (local_74 < 6)) && (local_70 < 0x101)) {
          local_14 = local_14 + -1;
        }
        if ((int)local_14 < 1) {
          local_14 = 1;
        }
        if (local_74 < local_74 + local_14) {
          local_20 = 1;
          goto LAB_00959d8b;
        }
        pbVar5 = pbVar6;
        if (uVar7 == 0) {
          pbVar5 = pbVar6 + 1;
          local_8 = pbVar6;
        }
        uVar8 = local_c | 0 << (bVar3 & 0x1f);
        local_14 = uVar7 + 1;
        pbVar6 = pbVar5;
        local_c = uVar8;
        if (7 < local_14) {
          local_c._0_1_ = (byte)uVar8;
          local_14 = uVar7 - 7;
          *local_8 = (byte)local_c;
          local_c = uVar8 >> 8;
          if (local_14 != 0) {
            pbVar6 = pbVar5 + 1;
            local_8 = pbVar5;
          }
        }
        local_20._0_1_ = (byte)uVar1;
        *pbVar6 = (byte)local_20;
        pbVar6 = pbVar6 + 1;
      }
      uVar7 = local_14;
    } while (local_78 != 0);
    pbVar5 = pbVar6;
    if (local_14 != 0) goto LAB_00959f84;
  }
  pbVar5 = pbVar6 + 1;
  local_8 = pbVar6;
LAB_00959f84:
  local_c = local_c | 1 << ((byte)local_14 & 0x1f);
  uVar7 = local_14 + 1;
  pbVar6 = pbVar5;
  if (7 < uVar7) {
    *local_8 = (byte)local_c;
    local_c = local_c >> 8;
    uVar7 = local_14 - 7;
    if (uVar7 != 0) {
      pbVar6 = pbVar5 + 1;
      local_8 = pbVar5;
    }
  }
  pbVar5 = pbVar6;
  if (uVar7 == 0) {
    pbVar5 = pbVar6 + 1;
    local_8 = pbVar6;
  }
  local_c = local_c | 1 << ((byte)uVar7 & 0x1f);
  uVar8 = uVar7 + 1;
  pbVar6 = pbVar5;
  if (7 < uVar8) {
    *local_8 = (byte)local_c;
    local_c = local_c >> 8;
    uVar8 = uVar7 - 7;
    if (uVar8 != 0) {
      pbVar6 = pbVar5 + 1;
      local_8 = pbVar5;
    }
  }
  *pbVar6 = 0x20;
  pbVar6[1] = 0;
  if (uVar8 != 0) {
    *local_8 = ('\x01' << ((byte)uVar8 & 0x1f)) - 1U & (byte)local_c;
  }
  *param_4 = pbVar6 + (2 - (int)param_3);
  if (param_6 != (code *)0x0) {
    (*param_6)(local_4c,pbVar6 + (2 - (int)param_3));
  }
  return 0;
}


