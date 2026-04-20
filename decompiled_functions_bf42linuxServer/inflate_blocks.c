// Original: inflate_blocks
// Cleaned: inflate::blocks
// Address: 0x080FE000


void inflate_blocks(uint *param_1,int *param_2,int param_3)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint *extraout_ECX;
  uint *extraout_ECX_00;
  uint uVar8;
  uint uVar9;
  sbyte sVar10;
  uint *puVar11;
  uint *puVar12;
  undefined8 uVar13;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint *local_40;
  uint *local_3c;
  uint *local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_38 = (uint *)*param_2;
  puVar12 = (uint *)param_1[7];
  local_3c = (uint *)param_2[1];
  local_40 = (uint *)param_1[0xd];
  local_34 = param_1[8];
  if (local_40 < (uint *)param_1[0xc]) {
    puVar11 = (uint *)((int)param_1[0xc] + (-1 - (int)local_40));
  }
  else {
    puVar11 = (uint *)(param_1[0xb] - (int)local_40);
  }
  uVar9 = *param_1;
  puVar7 = param_1;
LAB_080fe048:
  switch(uVar9) {
  case 0:
    for (; puVar12 < (uint *)0x3; puVar12 = puVar12 + 2) {
      if (local_3c == (uint *)0x0) {
        param_1[8] = local_34;
        param_1[7] = (uint)puVar12;
        param_2[1] = 0;
        param_2[2] = (int)((int)local_38 + (param_2[2] - *param_2));
LAB_080fe244:
        *param_2 = (int)local_38;
        param_1[0xd] = (uint)local_40;
        puVar11 = local_40;
        goto LAB_080fe122;
      }
      local_3c = (uint *)((int)local_3c + -1);
      param_3 = 0;
      uVar8 = *local_38;
      local_38 = (uint *)((int)local_38 + 1);
      local_34 = local_34 | (uint)(byte)uVar8 << ((byte)puVar12 & 0x1f);
    }
    puVar7 = (uint *)((local_34 & 7) >> 1);
    param_1[6] = local_34 & 1;
    if (puVar7 == (uint *)0x1) {
      inflate_trees_fixed(&local_20,&local_1c,&local_18,&local_14,param_2);
      uVar9 = inflate_codes_new(local_20,local_1c,local_18,local_14,param_2);
      param_1[1] = uVar9;
      if (uVar9 == 0) goto LAB_080fe1da;
      *param_1 = 6;
      local_34 = local_34 >> 3;
      puVar12 = (uint *)((int)puVar12 + -3);
      uVar9 = 6;
      puVar7 = extraout_ECX;
    }
    else if (puVar7 == (uint *)0x0) {
      uVar9 = 1;
      uVar8 = (uint)((int)puVar12 + -3) & 7;
      puVar12 = (uint *)((byte *)((int)puVar12 + -3) + -uVar8);
      sVar10 = (sbyte)uVar8;
      puVar7 = (uint *)CONCAT31((uint3)(local_34 >> 0xb),sVar10);
      local_34 = (local_34 >> 3) >> sVar10;
      *param_1 = 1;
    }
    else {
      if (puVar7 != (uint *)0x2) goto code_r0x080fe0c6;
      local_34 = local_34 >> 3;
      puVar12 = (uint *)((int)puVar12 + -3);
      uVar9 = 3;
      *param_1 = 3;
      puVar7 = param_1;
    }
    goto LAB_080fe048;
  case 1:
    for (; puVar12 < (uint *)0x20; puVar12 = puVar12 + 2) {
      if (local_3c == (uint *)0x0) goto LAB_080fe325;
      local_3c = (uint *)((int)local_3c + -1);
      param_3 = 0;
      uVar9 = *local_38;
      local_38 = (uint *)((int)local_38 + 1);
      local_34 = local_34 | (uint)(byte)uVar9 << ((byte)puVar12 & 0x1f);
      puVar7 = puVar12;
    }
    uVar8 = (local_34 ^ 0xffffffff) >> 0x10;
    if (uVar8 != (local_34 & 0xffff)) {
      *param_1 = 9;
      param_2[6] = (int)"invalid stored block lengths";
LAB_080fe2f1:
      param_1[8] = local_34;
      param_1[7] = (uint)puVar12;
      iVar5 = *param_2;
      param_2[1] = (int)local_3c;
      param_2[2] = (int)(param_2[2] + ((int)local_38 - iVar5));
      *param_2 = (int)local_38;
      param_1[0xd] = (uint)local_40;
      param_3 = -3;
      puVar11 = (uint *)((int)local_38 - iVar5);
      goto LAB_080fe122;
    }
    puVar12 = (uint *)0x0;
    uVar9 = 2;
    param_1[1] = uVar8;
    local_34 = 0;
    if (uVar8 == 0) {
      uVar9 = (param_1[6] == 0) - 1 & 7;
    }
    break;
  case 2:
    if (local_3c == (uint *)0x0) {
LAB_080fe325:
      param_1[8] = local_34;
      iVar5 = *param_2;
      iVar3 = param_2[2];
      param_1[7] = (uint)puVar12;
      param_2[2] = (int)((int)local_38 + (iVar3 - iVar5));
      param_2[1] = 0;
      *param_2 = (int)local_38;
      param_1[0xd] = (uint)local_40;
      puVar11 = local_40;
      goto LAB_080fe122;
    }
    if (puVar11 == (uint *)0x0) {
      if (local_40 == (uint *)param_1[0xb]) {
        puVar7 = (uint *)param_1[0xc];
        puVar4 = (uint *)param_1[10];
        if (puVar7 != puVar4) {
          local_40 = puVar4;
          if (puVar4 < puVar7) {
            puVar11 = (uint *)((int)puVar7 + (-1 - (int)puVar4));
          }
          else {
            puVar11 = (uint *)((int)param_1[0xb] - (int)puVar4);
          }
        }
      }
      if (puVar11 == (uint *)0x0) {
        param_1[0xd] = (uint)local_40;
        param_3 = inflate_flush(param_1,param_2,param_3,local_40);
        puVar7 = (uint *)param_1[0xc];
        local_40 = (uint *)param_1[0xd];
        if (local_40 < puVar7) {
          puVar11 = (uint *)((int)puVar7 + (-1 - (int)local_40));
          puVar4 = (uint *)param_1[0xb];
        }
        else {
          puVar4 = (uint *)param_1[0xb];
          puVar11 = (uint *)((int)puVar4 - (int)local_40);
        }
        if ((local_40 == puVar4) && (puVar2 = (uint *)param_1[10], puVar7 != puVar2)) {
          local_40 = puVar2;
          if (puVar2 < puVar7) {
            puVar11 = (uint *)((int)puVar7 + (-1 - (int)puVar2));
          }
          else {
            puVar11 = (uint *)((int)puVar4 - (int)puVar2);
          }
        }
        if (puVar11 == (uint *)0x0) {
          iVar5 = *param_2;
          param_1[8] = local_34;
          param_1[7] = (uint)puVar12;
          param_2[1] = (int)local_3c;
          param_2[2] = (int)(param_2[2] + ((int)local_38 - iVar5));
          *param_2 = (int)local_38;
          param_1[0xd] = (uint)local_40;
          puVar11 = (uint *)((int)local_38 - iVar5);
          goto LAB_080fe122;
        }
      }
    }
    param_3 = 0;
    puVar7 = (uint *)param_1[1];
    if (local_3c < (uint *)param_1[1]) {
      puVar7 = local_3c;
    }
    if (puVar11 < puVar7) {
      puVar7 = puVar11;
    }
    puVar11 = (uint *)((int)puVar11 - (int)puVar7);
    memcpy(local_40,local_38,(size_t)puVar7);
    local_38 = (uint *)((int)local_38 + (int)puVar7);
    local_3c = (uint *)((int)local_3c - (int)puVar7);
    local_40 = (uint *)((int)local_40 + (int)puVar7);
    uVar9 = param_1[1];
    param_1[1] = uVar9 - (int)puVar7;
    if (uVar9 - (int)puVar7 != 0) {
      uVar9 = *param_1;
      puVar7 = extraout_ECX_00;
      goto LAB_080fe048;
    }
    uVar9 = (param_1[6] == 0) - 1 & 7;
    puVar7 = extraout_ECX_00;
    break;
  case 3:
    for (; puVar12 < (uint *)0xe; puVar12 = puVar12 + 2) {
      if (local_3c == (uint *)0x0) goto LAB_080fe325;
      local_3c = (uint *)((int)local_3c + -1);
      param_3 = 0;
      uVar9 = *local_38;
      local_38 = (uint *)((int)local_38 + 1);
      local_34 = local_34 | (uint)(byte)uVar9 << ((byte)puVar12 & 0x1f);
      puVar7 = puVar12;
    }
    param_1[1] = local_34 & 0x3fff;
    if ((0x1d < (local_34 & 0x1f)) || (uVar9 = (local_34 & 0x3fff) >> 5 & 0x1f, 0x1d < uVar9)) {
      *param_1 = 9;
      param_2[6] = (int)"too many length or distance symbols";
      goto LAB_080fe2f1;
    }
    uVar9 = (*(code *)param_2[8])(param_2[10],uVar9 + 0x102 + (local_34 & 0x1f),4,puVar7);
    param_1[3] = uVar9;
    if (uVar9 == 0) goto LAB_080fe1da;
    puVar12 = (uint *)((int)puVar12 + -0xe);
    local_34 = local_34 >> 0xe;
    *param_1 = 4;
    param_1[2] = 0;
  case 4:
    uVar9 = param_1[2];
    if (uVar9 < (param_1[1] >> 10) + 4) {
      do {
        for (; puVar12 < (uint *)0x3; puVar12 = puVar12 + 2) {
          if (local_3c == (uint *)0x0) goto LAB_080fe325;
          local_3c = (uint *)((int)local_3c + -1);
          param_3 = 0;
          uVar9 = *local_38;
          local_38 = (uint *)((int)local_38 + 1);
          local_34 = local_34 | (uint)(byte)uVar9 << ((byte)puVar12 & 0x1f);
        }
        puVar12 = (uint *)((int)puVar12 + -3);
        *(uint *)(param_1[3] + *(int *)(border + param_1[2] * 4) * 4) = local_34 & 7;
        uVar9 = param_1[2] + 1;
        param_1[2] = uVar9;
        local_34 = local_34 >> 3;
      } while (uVar9 < (param_1[1] >> 10) + 4);
    }
    while (uVar9 < 0x13) {
      *(undefined4 *)(param_1[3] + *(int *)(border + uVar9 * 4) * 4) = 0;
      uVar9 = param_1[2] + 1;
      param_1[2] = uVar9;
    }
    param_1[4] = 7;
    iVar5 = inflate_trees_bits(param_1[3],param_1 + 4,param_1 + 5,param_1[9],param_2);
    if (iVar5 != 0) {
      (*(code *)param_2[9])(param_2[10],param_1[3],iVar5,iVar5);
      if (iVar5 == -3) {
        *param_1 = 9;
      }
      param_1[8] = local_34;
      param_1[7] = (uint)puVar12;
      iVar3 = *param_2;
      *param_2 = (int)local_38;
      param_2[1] = (int)local_3c;
      param_2[2] = (int)((int)local_38 + (param_2[2] - iVar3));
      param_1[0xd] = (uint)local_40;
      param_3 = iVar5;
      puVar11 = local_38;
      goto LAB_080fe122;
    }
    param_1[2] = 0;
    *param_1 = 5;
switchD_080fe051_caseD_5:
    local_48 = param_1[1];
    local_4c = param_1[2];
    if (local_4c < (local_48 >> 5 & 0x1f) + 0x102 + (local_48 & 0x1f)) {
      do {
        for (; puVar12 < (uint *)param_1[4]; puVar12 = puVar12 + 2) {
          if (local_3c == (uint *)0x0) {
            iVar5 = *param_2;
            param_1[8] = local_34;
            iVar3 = param_2[2];
            param_1[7] = (uint)puVar12;
            param_2[2] = (int)((int)local_38 + (iVar3 - iVar5));
            *param_2 = (int)local_38;
            param_2[1] = 0;
            param_1[0xd] = (uint)local_40;
            puVar11 = local_38;
            goto LAB_080fe122;
          }
          local_3c = (uint *)((int)local_3c + -1);
          param_3 = 0;
          uVar9 = *local_38;
          local_38 = (uint *)((int)local_38 + 1);
          local_34 = local_34 | (uint)(byte)uVar9 << ((byte)puVar12 & 0x1f);
        }
        iVar5 = param_1[5] + (local_34 & *(uint *)(inflate_mask + (int)param_1[4] * 4)) * 8;
        bVar1 = *(byte *)(iVar5 + 1);
        uVar8 = (uint)bVar1;
        uVar9 = *(uint *)(iVar5 + 4);
        if (uVar9 < 0x10) {
          puVar12 = (uint *)((int)puVar12 - uVar8);
          local_34 = local_34 >> (bVar1 & 0x1f);
          *(uint *)(param_1[3] + local_4c * 4) = uVar9;
          param_1[2] = param_1[2] + 1;
        }
        else {
          local_44 = 7;
          if (uVar9 != 0x12) {
            local_44 = uVar9 - 0xe;
          }
          for (; puVar12 < (uint *)(local_44 + uVar8); puVar12 = puVar12 + 2) {
            if (local_3c == (uint *)0x0) {
              param_1[8] = local_34;
              iVar5 = *param_2;
              param_1[7] = (uint)puVar12;
              param_2[1] = 0;
              param_2[2] = (int)((int)local_38 + (param_2[2] - iVar5));
              goto LAB_080fe244;
            }
            local_3c = (uint *)((int)local_3c + -1);
            param_3 = 0;
            local_34 = local_34 | (uint)(byte)*local_38 << ((byte)puVar12 & 0x1f);
            local_38 = (uint *)((int)local_38 + 1);
          }
          local_34 = local_34 >> (bVar1 & 0x1f);
          puVar12 = (uint *)((int)puVar12 + (-local_44 - uVar8));
          bVar1 = (byte)local_44;
          iVar5 = local_44 * 4;
          local_44 = local_4c;
          iVar5 = (uint)(uVar9 == 0x12) * 8 + 3 + (local_34 & *(uint *)(inflate_mask + iVar5));
          local_34 = local_34 >> (bVar1 & 0x1f);
          puVar11 = (uint *)((local_48 >> 5 & 0x1f) + 0x102 + (local_48 & 0x1f));
          if (puVar11 < (uint *)(local_4c + iVar5)) {
LAB_080feae6:
            (*(code *)param_2[9])(param_2[10],param_1[3],puVar11,puVar11);
            param_1[8] = local_34;
            iVar5 = *param_2;
            param_1[7] = (uint)puVar12;
            *param_1 = 9;
            param_2[1] = (int)local_3c;
            param_2[6] = (int)"invalid bit length repeat";
            param_2[2] = (int)((int)local_38 + (param_2[2] - iVar5));
            *param_2 = (int)local_38;
            param_1[0xd] = (uint)local_40;
            param_3 = -3;
            goto LAB_080fe122;
          }
          if (uVar9 == 0x10) {
            puVar11 = (uint *)0x0;
            if (local_4c == 0) goto LAB_080feae6;
            uVar9 = param_1[3];
            uVar6 = *(undefined4 *)((uVar9 - 4) + local_4c * 4);
          }
          else {
            uVar6 = 0;
            uVar9 = param_1[3];
          }
          while( true ) {
            *(undefined4 *)(uVar9 + local_44 * 4) = uVar6;
            local_44 = local_44 + 1;
            iVar5 = iVar5 + -1;
            if (iVar5 == 0) break;
            uVar9 = param_1[3];
          }
          param_1[2] = local_44;
        }
        local_48 = param_1[1];
        local_4c = param_1[2];
      } while (local_4c < (local_48 >> 5 & 0x1f) + 0x102 + (local_48 & 0x1f));
    }
    param_1[5] = 0;
    local_30 = 9;
    local_2c = 6;
    iVar5 = inflate_trees_dynamic
                      ((local_48 & 0x1f) + 0x101,(local_48 >> 5 & 0x1f) + 1,param_1[3],&local_30,
                       &local_2c,&local_28,&local_24,param_1[9],param_2);
    (*(code *)param_2[9])(param_2[10],param_1[3]);
    puVar11 = local_28;
    if (iVar5 != 0) {
      if (iVar5 == -3) {
        *param_1 = 9;
      }
      param_1[8] = local_34;
      iVar3 = *param_2;
      param_1[7] = (uint)puVar12;
      param_2[1] = (int)local_3c;
      param_2[2] = (int)((int)local_38 + (param_2[2] - iVar3));
      *param_2 = (int)local_38;
      param_1[0xd] = (uint)local_40;
      param_3 = iVar5;
      puVar11 = local_40;
      goto LAB_080fe122;
    }
    uVar9 = inflate_codes_new(local_30,local_2c,local_28,local_24,param_2);
    if (uVar9 == 0) {
LAB_080fe1da:
      iVar5 = *param_2;
      param_1[8] = local_34;
      param_1[7] = (uint)puVar12;
      param_2[1] = (int)local_3c;
      param_2[2] = (int)(param_2[2] + ((int)local_38 - iVar5));
      *param_2 = (int)local_38;
      param_1[0xd] = (uint)local_40;
      param_3 = -4;
      puVar11 = (uint *)((int)local_38 - iVar5);
      goto LAB_080fe122;
    }
    param_1[1] = uVar9;
    *param_1 = 6;
switchD_080fe051_caseD_6:
    param_1[8] = local_34;
    param_1[7] = (uint)puVar12;
    param_2[1] = (int)local_3c;
    iVar5 = *param_2;
    *param_2 = (int)local_38;
    param_2[2] = (int)((int)local_38 + (param_2[2] - iVar5));
    param_1[0xd] = (uint)local_40;
    uVar13 = inflate_codes(param_1,param_2,param_3,puVar11);
    uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
    puVar11 = (uint *)((int)uVar13 + -1);
    param_3 = (int)uVar13;
    if (puVar11 != (uint *)0x0) goto LAB_080fe122;
    param_3 = 0;
    inflate_codes_free(param_1[1],param_2,uVar6,uVar6);
    local_38 = (uint *)*param_2;
    local_3c = (uint *)param_2[1];
    local_40 = (uint *)param_1[0xd];
    local_34 = param_1[8];
    puVar12 = (uint *)param_1[7];
    if (local_40 < (uint *)param_1[0xc]) {
      puVar11 = (uint *)((int)param_1[0xc] + (-1 - (int)local_40));
    }
    else {
      puVar11 = (uint *)(param_1[0xb] - (int)local_40);
    }
    if (param_1[6] != 0) {
      *param_1 = 7;
switchD_080fe051_caseD_7:
      param_1[0xd] = (uint)local_40;
      param_3 = inflate_flush(param_1,param_2,param_3,local_40);
      local_40 = (uint *)param_1[0xd];
      if ((uint *)param_1[0xc] == local_40) {
        *param_1 = 8;
switchD_080fe051_caseD_8:
        param_1[8] = local_34;
        param_1[7] = (uint)puVar12;
        param_2[1] = (int)local_3c;
        iVar5 = *param_2;
        *param_2 = (int)local_38;
        param_2[2] = (int)((int)local_38 + (param_2[2] - iVar5));
        param_1[0xd] = (uint)local_40;
        param_3 = 1;
        puVar11 = puVar12;
      }
      else {
        iVar5 = *param_2;
        param_1[8] = local_34;
        param_1[7] = (uint)puVar12;
        param_2[1] = (int)local_3c;
        *param_2 = (int)local_38;
        param_2[2] = (int)((int)local_38 + (param_2[2] - iVar5));
        param_1[0xd] = (uint)local_40;
        puVar11 = local_38;
      }
      goto LAB_080fe122;
    }
    *param_1 = 0;
    uVar9 = 0;
    puVar7 = param_1;
    goto LAB_080fe048;
  case 5:
    goto switchD_080fe051_caseD_5;
  case 6:
    goto switchD_080fe051_caseD_6;
  case 7:
    goto switchD_080fe051_caseD_7;
  case 8:
    goto switchD_080fe051_caseD_8;
  case 9:
    param_1[8] = local_34;
    param_1[7] = (uint)puVar12;
    param_2[1] = (int)local_3c;
    param_2[2] = (int)((int)local_38 + (param_2[2] - *param_2));
    *param_2 = (int)local_38;
    param_1[0xd] = (uint)local_40;
    param_3 = -3;
    puVar11 = local_40;
    goto LAB_080fe122;
  default:
    param_1[8] = local_34;
    param_1[7] = (uint)puVar12;
    param_2[1] = (int)local_3c;
    iVar5 = *param_2;
    *param_2 = (int)local_38;
    param_2[2] = (int)((int)local_38 + (param_2[2] - iVar5));
    param_1[0xd] = (uint)local_40;
    param_3 = -2;
    puVar11 = local_38;
    goto LAB_080fe122;
  }
  *param_1 = uVar9;
  goto LAB_080fe048;
code_r0x080fe0c6:
  if (puVar7 == (uint *)0x3) {
    param_1[7] = (uint)((int)puVar12 + -3);
    *param_1 = 9;
    param_1[8] = local_34 >> 3;
    param_2[1] = (int)local_3c;
    param_2[6] = (int)"invalid block type";
    iVar5 = *param_2;
    *param_2 = (int)local_38;
    param_2[2] = (int)((int)local_38 + (param_2[2] - iVar5));
    param_1[0xd] = (uint)local_40;
    param_3 = -3;
LAB_080fe122:
    inflate_flush(param_1,param_2,param_3,puVar11);
    return;
  }
  goto LAB_080fe048;
}

