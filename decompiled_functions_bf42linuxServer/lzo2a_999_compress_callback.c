// Original: lzo2a_999_compress_callback
// Cleaned: compress::callback
// Address: 0x080F6B20


int lzo2a_999_compress_callback
              (int param_1,int param_2,byte *param_3,undefined4 *param_4,int param_5,code *param_6,
              int param_7)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int local_a0;
  byte local_94;
  int local_90;
  int local_8c;
  uint local_88;
  byte local_84;
  byte *local_80;
  undefined4 local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  int local_60;
  int local_5c;
  int local_58;
  code *local_50;
  undefined4 local_4c;
  byte *local_48;
  int local_40;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  
  uVar6 = 0;
  local_88 = 0;
  local_80 = (byte *)0x0;
  iVar3 = lzo_assert(1);
  if (iVar3 == 0) {
    return -1;
  }
  local_58 = param_1 + param_2;
  local_5c = param_1;
  local_50 = param_6;
  local_60 = param_1;
  local_7c = 0;
  local_24 = 0;
  local_28 = 0;
  local_2c = 0;
  local_30 = 0;
  iVar3 = init_match(&local_7c,param_5,0,0,0);
  if (iVar3 != 0) {
    return iVar3;
  }
  if (param_7 != 0) {
    *(int *)(param_5 + 0xc) = param_7;
  }
  iVar3 = find_match(&local_7c,param_5,0,0);
  if (iVar3 != 0) {
    return iVar3;
  }
  pbVar5 = param_3;
  uVar7 = uVar6;
  if (local_78 == 0) {
LAB_080f6cc0:
    pbVar4 = pbVar5 + 1;
    local_80 = pbVar5;
  }
  else {
    do {
      uVar2 = local_70;
      uVar9 = local_74;
      local_90 = 0;
      local_a0 = 0;
      if ((local_74 - 2 < 4) && (local_70 < 0x101)) {
        local_8c = 2;
        local_90 = 2;
LAB_080f6c44:
        if (local_78 <= local_74) goto LAB_080f6c4d;
        uVar1 = *(undefined4 *)(param_5 + 0x28);
        find_match(&local_7c,param_5,1,0);
        if (((uVar9 - 2 < 4) && (uVar2 < 0x101)) && ((3 < local_74 - 2 || (0x100 < local_70)))) {
          local_8c = local_8c + local_90;
        }
        if ((local_74 - 2 < 4) && (local_70 < 0x101)) {
          local_8c = local_8c + -1;
        }
        if (local_8c < 1) {
          local_8c = 1;
        }
        if (local_74 < local_8c + uVar9) {
          local_a0 = 1;
          goto LAB_080f6c4d;
        }
        local_34 = local_34 + 1;
        pbVar4 = pbVar5;
        if (uVar6 == 0) {
          pbVar4 = pbVar5 + 1;
          local_80 = pbVar5;
        }
        uVar7 = uVar6 + 1;
        pbVar5 = pbVar4;
        if (7 < uVar7) {
          *local_80 = (byte)local_88;
          local_88 = local_88 >> 8;
          uVar7 = uVar6 - 7;
          if (uVar7 != 0) {
            pbVar5 = pbVar4 + 1;
            local_80 = pbVar4;
          }
        }
        local_94 = (byte)uVar1;
        *pbVar5 = local_94;
        pbVar5 = pbVar5 + 1;
        local_40 = local_40 + 1;
      }
      else {
        if ((9 < local_74) || (2 < local_74)) {
          local_8c = 1;
          goto LAB_080f6c44;
        }
        uVar9 = 0;
LAB_080f6c4d:
        if (uVar9 == 0) {
          pbVar4 = pbVar5;
          if (uVar6 == 0) {
            pbVar4 = pbVar5 + 1;
            local_80 = pbVar5;
          }
          uVar7 = uVar6 + 1;
          pbVar5 = pbVar4;
          if (7 < uVar7) {
            *local_80 = (byte)local_88;
            local_88 = local_88 >> 8;
            uVar7 = uVar6 - 7;
            if (uVar7 != 0) {
              pbVar5 = pbVar4 + 1;
              local_80 = pbVar4;
            }
          }
          *pbVar5 = *(byte *)(param_5 + 0x28);
          local_a0 = 0;
          local_40 = local_40 + 1;
          pbVar5 = pbVar5 + 1;
          uVar9 = 1;
        }
        else {
          local_84 = (byte)uVar2;
          if ((uVar9 - 2 < 4) && (uVar2 < 0x101)) {
            pbVar4 = pbVar5;
            if (uVar6 == 0) {
              pbVar4 = pbVar5 + 1;
              local_80 = pbVar5;
            }
            uVar7 = uVar6 + 1;
            local_88 = local_88 | 1 << ((byte)uVar6 & 0x1f);
            pbVar5 = pbVar4;
            if (uVar7 < 8) {
LAB_080f6e09:
              pbVar4 = pbVar5;
              if (uVar7 == 0) goto LAB_080f6e0d;
            }
            else {
              *local_80 = (byte)local_88;
              local_88 = local_88 >> 8;
              uVar7 = uVar6 - 7;
              if (uVar7 != 0) {
                pbVar5 = pbVar4 + 1;
                local_80 = pbVar4;
                goto LAB_080f6e09;
              }
LAB_080f6e0d:
              pbVar4 = pbVar5 + 1;
              local_80 = pbVar5;
            }
            uVar6 = uVar7 + 1;
            pbVar5 = pbVar4;
            if (uVar6 < 8) {
LAB_080f6e3a:
              pbVar4 = pbVar5;
              if (uVar6 == 0) goto LAB_080f6e3e;
            }
            else {
              *local_80 = (byte)local_88;
              local_88 = local_88 >> 8;
              uVar6 = uVar7 - 7;
              if (uVar6 != 0) {
                pbVar5 = pbVar4 + 1;
                local_80 = pbVar4;
                goto LAB_080f6e3a;
              }
LAB_080f6e3e:
              pbVar4 = pbVar5 + 1;
              local_80 = pbVar5;
            }
            local_88 = local_88 | uVar9 - 2 << ((byte)uVar6 & 0x1f);
            uVar7 = uVar6 + 2;
            pbVar5 = pbVar4;
            if (7 < uVar7) {
              *local_80 = (byte)local_88;
              local_88 = local_88 >> 8;
              uVar7 = uVar6 - 6;
              if (uVar7 != 0) {
                pbVar5 = pbVar4 + 1;
                local_80 = pbVar4;
              }
            }
            *pbVar5 = local_84 - 1;
            pbVar5 = pbVar5 + 1;
            local_30 = local_30 + 1;
          }
          else {
            pbVar4 = pbVar5;
            if (uVar6 == 0) {
              pbVar4 = pbVar5 + 1;
              local_80 = pbVar5;
            }
            uVar8 = uVar6 + 1;
            local_88 = local_88 | 1 << ((byte)uVar6 & 0x1f);
            pbVar5 = pbVar4;
            if (uVar8 < 8) {
LAB_080f6ef0:
              pbVar4 = pbVar5;
              if (uVar8 == 0) goto LAB_080f6ef4;
            }
            else {
              *local_80 = (byte)local_88;
              local_88 = local_88 >> 8;
              uVar8 = uVar6 - 7;
              if (uVar8 != 0) {
                pbVar5 = pbVar4 + 1;
                local_80 = pbVar4;
                goto LAB_080f6ef0;
              }
LAB_080f6ef4:
              pbVar4 = pbVar5 + 1;
              local_80 = pbVar5;
            }
            uVar7 = uVar8 + 1;
            local_88 = local_88 | 1 << ((byte)uVar8 & 0x1f);
            pbVar5 = pbVar4;
            if (7 < uVar7) {
              *local_80 = (byte)local_88;
              local_88 = local_88 >> 8;
              uVar7 = uVar8 - 7;
              if (uVar7 != 0) {
                pbVar5 = pbVar4 + 1;
                local_80 = pbVar4;
              }
            }
            if (uVar9 < 10) {
              *pbVar5 = ((char)uVar9 + -2) * ' ' | local_84 & 0x1f;
              local_84 = (byte)(uVar2 >> 5);
              pbVar5[1] = local_84;
              pbVar5 = pbVar5 + 2;
              local_2c = local_2c + 1;
            }
            else {
              *pbVar5 = local_84 & 0x1f;
              local_84 = (byte)(uVar2 >> 5);
              pbVar5[1] = local_84;
              pbVar5 = pbVar5 + 2;
              for (uVar6 = uVar9 - 9; 0xff < uVar6; uVar6 = uVar6 - 0xff) {
                *pbVar5 = 0;
                pbVar5 = pbVar5 + 1;
              }
              *pbVar5 = (byte)uVar6;
              pbVar5 = pbVar5 + 1;
              local_28 = local_28 + 1;
            }
          }
          local_a0 = local_a0 + 1;
        }
        find_match(&local_7c,param_5,uVar9,local_a0);
        local_48 = (byte *)((int)pbVar5 - (int)param_3);
      }
      uVar6 = uVar7;
    } while (local_78 != 0);
    pbVar4 = pbVar5;
    if (uVar7 == 0) goto LAB_080f6cc0;
  }
  uVar6 = uVar7 + 1;
  local_88 = local_88 | 1 << ((byte)uVar7 & 0x1f);
  pbVar5 = pbVar4;
  if (uVar6 < 8) {
LAB_080f6d04:
    pbVar4 = pbVar5;
    if (uVar6 != 0) goto LAB_080f6d0c;
  }
  else {
    *local_80 = (byte)local_88;
    local_88 = local_88 >> 8;
    uVar6 = uVar7 - 7;
    if (uVar6 != 0) {
      pbVar5 = pbVar4 + 1;
      local_80 = pbVar4;
      goto LAB_080f6d04;
    }
  }
  pbVar4 = pbVar5 + 1;
  local_80 = pbVar5;
LAB_080f6d0c:
  uVar9 = uVar6 + 1;
  uVar7 = local_88 | 1 << ((byte)uVar6 & 0x1f);
  local_48 = pbVar4;
  local_88 = uVar7;
  if (7 < uVar9) {
    local_88._0_1_ = (byte)uVar7;
    *local_80 = (byte)local_88;
    local_88 = uVar7 >> 8;
    uVar9 = uVar6 - 7;
    if (uVar9 != 0) {
      local_48 = pbVar4 + 1;
      local_80 = pbVar4;
    }
  }
  *local_48 = 0x20;
  local_48[1] = 0;
  if (uVar9 != 0) {
    *local_80 = (char)(1 << ((byte)uVar9 & 0x1f)) - 1U & (byte)local_88;
  }
  local_48 = local_48 + (2 - (int)param_3);
  *param_4 = local_48;
  if (local_50 != (code *)0x0) {
    (*local_50)(local_4c,local_48,uVar7,uVar7);
  }
  return 0;
}

