// Original: inflate_codes
// Cleaned: inflate::codes
// Address: 0x080FEDB0


void inflate_codes(int param_1,int *param_2,int param_3)

{
  byte bVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  uint uVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined1 *local_2c;
  undefined1 *local_28;
  uint local_24;
  byte *local_20;
  uint local_1c;
  int local_18;
  
  local_18 = param_3;
  local_20 = (byte *)*param_2;
  piVar3 = *(int **)(param_1 + 4);
  local_28 = *(undefined1 **)(param_1 + 0x34);
  local_24 = param_2[1];
  local_1c = *(uint *)(param_1 + 0x20);
  uVar12 = *(uint *)(param_1 + 0x1c);
  if (*(undefined1 **)(param_1 + 0x30) <= local_28) {
    local_2c = (undefined1 *)(*(int *)(param_1 + 0x2c) - (int)local_28);
    goto LAB_080fee00;
  }
  local_2c = *(undefined1 **)(param_1 + 0x30) + -(int)local_28;
  do {
    local_2c = local_2c + -1;
LAB_080fee00:
    switch(*piVar3) {
    case 0:
      if (((undefined1 *)0x101 < local_2c) && (9 < local_24)) {
        *(uint *)(param_1 + 0x20) = local_1c;
        *(uint *)(param_1 + 0x1c) = uVar12;
        param_2[1] = local_24;
        param_2[2] = (int)(local_20 + (param_2[2] - *param_2));
        *param_2 = (int)local_20;
        *(undefined1 **)(param_1 + 0x34) = local_28;
        local_18 = inflate_fast((char)piVar3[4],*(undefined1 *)((int)piVar3 + 0x11),piVar3[5],
                                piVar3[6],param_1,param_2,local_20,local_20);
        local_1c = *(uint *)(param_1 + 0x20);
        local_24 = param_2[1];
        local_20 = (byte *)*param_2;
        uVar12 = *(uint *)(param_1 + 0x1c);
        local_28 = *(undefined1 **)(param_1 + 0x34);
        if (local_28 < *(undefined1 **)(param_1 + 0x30)) {
          local_2c = *(undefined1 **)(param_1 + 0x30) + (-1 - (int)local_28);
        }
        else {
          local_2c = (undefined1 *)(*(int *)(param_1 + 0x2c) - (int)local_28);
        }
        if (local_18 != 0) {
          *piVar3 = (uint)(local_18 != 1) * 2 + 7;
          goto LAB_080fee00;
        }
      }
      *piVar3 = 1;
      piVar3[3] = (uint)*(byte *)(piVar3 + 4);
      piVar3[2] = piVar3[5];
    case 1:
      for (; uVar12 < (uint)piVar3[3]; uVar12 = uVar12 + 8) {
        if (local_24 == 0) goto LAB_080fef5f;
        local_24 = local_24 - 1;
        local_18 = 0;
        bVar1 = *local_20;
        local_20 = local_20 + 1;
        local_1c = local_1c | (uint)bVar1 << ((byte)uVar12 & 0x1f);
      }
      pbVar9 = (byte *)(piVar3[2] + (local_1c & *(uint *)(inflate_mask + piVar3[3] * 4)) * 8);
      local_1c = local_1c >> (pbVar9[1] & 0x1f);
      bVar1 = *pbVar9;
      uVar5 = (uint)bVar1;
      uVar12 = uVar12 - pbVar9[1];
      if (uVar5 == 0) {
        piVar3[2] = *(int *)(pbVar9 + 4);
        *piVar3 = 6;
      }
      else if ((bVar1 & 0x10) == 0) {
        if ((bVar1 & 0x40) == 0) {
LAB_080fef4b:
          piVar3[3] = uVar5;
          piVar3[2] = (int)(pbVar9 + *(int *)(pbVar9 + 4) * 8);
        }
        else {
          if ((bVar1 & 0x20) == 0) {
            *(uint *)(param_1 + 0x1c) = uVar12;
            *piVar3 = 9;
            *(uint *)(param_1 + 0x20) = local_1c;
            param_2[6] = (int)"invalid literal/length code";
            param_2[1] = local_24;
LAB_080fef1b:
            param_2[2] = (int)(local_20 + (param_2[2] - *param_2));
            *param_2 = (int)local_20;
            *(undefined1 **)(param_1 + 0x34) = local_28;
            goto LAB_080fef3c;
          }
          *piVar3 = 7;
        }
      }
      else {
        piVar3[2] = bVar1 & 0xf;
        *piVar3 = 2;
        piVar3[1] = *(int *)(pbVar9 + 4);
      }
      goto LAB_080fee00;
    case 2:
      uVar5 = piVar3[2];
      for (; uVar12 < uVar5; uVar12 = uVar12 + 8) {
        if (local_24 == 0) {
          *(uint *)(param_1 + 0x20) = local_1c;
          *(uint *)(param_1 + 0x1c) = uVar12;
          param_2[1] = 0;
LAB_080ff1b6:
          param_2[2] = (int)(local_20 + (param_2[2] - *param_2));
          *param_2 = (int)local_20;
          *(undefined1 **)(param_1 + 0x34) = local_28;
          goto LAB_080fef3c;
        }
        local_24 = local_24 - 1;
        local_18 = 0;
        bVar1 = *local_20;
        local_20 = local_20 + 1;
        local_1c = local_1c | (uint)bVar1 << ((byte)uVar12 & 0x1f);
      }
      uVar10 = *(uint *)(inflate_mask + uVar5 * 4);
      uVar12 = uVar12 - uVar5;
      *piVar3 = 3;
      piVar3[1] = piVar3[1] + (local_1c & uVar10);
      local_1c = local_1c >> ((byte)uVar5 & 0x1f);
      piVar3[3] = (uint)*(byte *)((int)piVar3 + 0x11);
      piVar3[2] = piVar3[6];
    case 3:
      for (; uVar12 < (uint)piVar3[3]; uVar12 = uVar12 + 8) {
        if (local_24 == 0) goto LAB_080fef5f;
        local_24 = local_24 - 1;
        local_18 = 0;
        bVar1 = *local_20;
        local_20 = local_20 + 1;
        local_1c = local_1c | (uint)bVar1 << ((byte)uVar12 & 0x1f);
      }
      pbVar9 = (byte *)(piVar3[2] + (local_1c & *(uint *)(inflate_mask + piVar3[3] * 4)) * 8);
      local_1c = local_1c >> (pbVar9[1] & 0x1f);
      bVar1 = *pbVar9;
      uVar5 = (uint)bVar1;
      uVar12 = uVar12 - pbVar9[1];
      if ((bVar1 & 0x10) == 0) {
        if ((bVar1 & 0x40) == 0) goto LAB_080fef4b;
        *(uint *)(param_1 + 0x1c) = uVar12;
        *piVar3 = 9;
        iVar6 = *param_2;
        *(uint *)(param_1 + 0x20) = local_1c;
        param_2[1] = local_24;
        param_2[6] = (int)"invalid distance code";
        param_2[2] = (int)(local_20 + (param_2[2] - iVar6));
        *param_2 = (int)local_20;
        *(undefined1 **)(param_1 + 0x34) = local_28;
        goto LAB_080fef3c;
      }
      piVar3[2] = bVar1 & 0xf;
      *piVar3 = 4;
      piVar3[3] = *(int *)(pbVar9 + 4);
      goto LAB_080fee00;
    case 4:
      uVar5 = piVar3[2];
      for (; uVar12 < uVar5; uVar12 = uVar12 + 8) {
        if (local_24 == 0) {
          *(uint *)(param_1 + 0x1c) = uVar12;
          *(uint *)(param_1 + 0x20) = local_1c;
          param_2[1] = 0;
          goto LAB_080ff1b6;
        }
        local_24 = local_24 - 1;
        local_18 = 0;
        bVar1 = *local_20;
        local_20 = local_20 + 1;
        local_1c = local_1c | (uint)bVar1 << ((byte)uVar12 & 0x1f);
      }
      uVar10 = *(uint *)(inflate_mask + uVar5 * 4);
      uVar12 = uVar12 - uVar5;
      *piVar3 = 5;
      piVar3[3] = piVar3[3] + (local_1c & uVar10);
      local_1c = local_1c >> ((byte)uVar5 & 0x1f);
    case 5:
      goto switchD_080fee0e_caseD_5;
    case 6:
      if (local_2c == (undefined1 *)0x0) {
        if (local_28 == *(undefined1 **)(param_1 + 0x2c)) {
          puVar11 = *(undefined1 **)(param_1 + 0x30);
          puVar8 = *(undefined1 **)(param_1 + 0x28);
          if (puVar11 != puVar8) {
            local_28 = puVar8;
            if (puVar8 < puVar11) {
              local_2c = puVar11 + (-1 - (int)puVar8);
            }
            else {
              local_2c = *(undefined1 **)(param_1 + 0x2c) + -(int)puVar8;
            }
          }
        }
        if (local_2c == (undefined1 *)0x0) {
          *(undefined1 **)(param_1 + 0x34) = local_28;
          inflate_flush(param_1,param_2,local_18,0);
          puVar11 = *(undefined1 **)(param_1 + 0x30);
          local_28 = *(undefined1 **)(param_1 + 0x34);
          if (local_28 < puVar11) {
            local_2c = puVar11 + (-1 - (int)local_28);
            puVar8 = *(undefined1 **)(param_1 + 0x2c);
          }
          else {
            puVar8 = *(undefined1 **)(param_1 + 0x2c);
            local_2c = puVar8 + -(int)local_28;
          }
          if ((local_28 == puVar8) && (puVar7 = *(undefined1 **)(param_1 + 0x28), puVar11 != puVar7)
             ) {
            local_28 = puVar7;
            if (puVar7 < puVar11) {
              local_2c = puVar11 + (-1 - (int)puVar7);
            }
            else {
              local_2c = puVar8 + -(int)puVar7;
            }
          }
          if (local_2c == (undefined1 *)0x0) {
LAB_080ff308:
            *(uint *)(param_1 + 0x20) = local_1c;
            iVar6 = *param_2;
            *(uint *)(param_1 + 0x1c) = uVar12;
            param_2[1] = local_24;
            param_2[2] = (int)(local_20 + (param_2[2] - iVar6));
            *param_2 = (int)local_20;
LAB_080fef86:
            *(undefined1 **)(param_1 + 0x34) = local_28;
LAB_080fef3c:
            inflate_flush();
            return;
          }
        }
      }
      local_18 = 0;
      *local_28 = (char)piVar3[2];
      *piVar3 = 0;
      local_28 = local_28 + 1;
      break;
    case 7:
      if (7 < uVar12) {
        uVar12 = uVar12 - 8;
        local_24 = local_24 + 1;
        local_20 = local_20 + -1;
      }
      *(undefined1 **)(param_1 + 0x34) = local_28;
      inflate_flush(param_1,param_2,local_18,local_28);
      local_28 = *(undefined1 **)(param_1 + 0x34);
      if (*(undefined1 **)(param_1 + 0x30) == local_28) {
        *piVar3 = 8;
        goto switchD_080fee0e_caseD_8;
      }
      *(uint *)(param_1 + 0x20) = local_1c;
      *(uint *)(param_1 + 0x1c) = uVar12;
      param_2[1] = local_24;
      goto LAB_080fef75;
    case 8:
switchD_080fee0e_caseD_8:
      *(uint *)(param_1 + 0x20) = local_1c;
      *(uint *)(param_1 + 0x1c) = uVar12;
      param_2[1] = local_24;
      iVar6 = *param_2;
      *param_2 = (int)local_20;
      param_2[2] = (int)(local_20 + (param_2[2] - iVar6));
      *(undefined1 **)(param_1 + 0x34) = local_28;
      goto LAB_080fef3c;
    case 9:
      *(uint *)(param_1 + 0x20) = local_1c;
      *(uint *)(param_1 + 0x1c) = uVar12;
      param_2[1] = local_24;
      goto LAB_080fef1b;
    default:
      *(uint *)(param_1 + 0x20) = local_1c;
      *(uint *)(param_1 + 0x1c) = uVar12;
      param_2[1] = local_24;
      iVar6 = *param_2;
      *param_2 = (int)local_20;
      param_2[2] = (int)(local_20 + (param_2[2] - iVar6));
      *(undefined1 **)(param_1 + 0x34) = local_28;
      goto LAB_080fef3c;
    }
  } while( true );
switchD_080fee0e_caseD_5:
  uVar10 = (int)local_28 - *(int *)(param_1 + 0x28);
  uVar5 = piVar3[3];
  puVar11 = local_28;
  if (uVar10 < uVar5) {
    uVar5 = uVar5 - uVar10;
    puVar11 = *(undefined1 **)(param_1 + 0x2c);
  }
  puVar11 = puVar11 + -uVar5;
  iVar6 = piVar3[1];
  while (iVar6 != 0) {
    if (local_2c == (undefined1 *)0x0) {
      puVar8 = (undefined1 *)0x0;
      if (local_28 == *(undefined1 **)(param_1 + 0x2c)) {
        puVar7 = *(undefined1 **)(param_1 + 0x30);
        puVar8 = *(undefined1 **)(param_1 + 0x28);
        if (puVar7 != puVar8) {
          local_28 = puVar8;
          if (puVar8 < puVar7) {
            local_2c = puVar7 + (-1 - (int)puVar8);
          }
          else {
            local_2c = *(undefined1 **)(param_1 + 0x2c) + -(int)puVar8;
          }
        }
      }
      if (local_2c == (undefined1 *)0x0) {
        *(undefined1 **)(param_1 + 0x34) = local_28;
        inflate_flush(param_1,param_2,local_18,puVar8);
        puVar8 = *(undefined1 **)(param_1 + 0x30);
        local_28 = *(undefined1 **)(param_1 + 0x34);
        if (local_28 < puVar8) {
          local_2c = puVar8 + (-1 - (int)local_28);
          puVar7 = *(undefined1 **)(param_1 + 0x2c);
        }
        else {
          puVar7 = *(undefined1 **)(param_1 + 0x2c);
          local_2c = puVar7 + -(int)local_28;
        }
        if ((local_28 == puVar7) && (puVar4 = *(undefined1 **)(param_1 + 0x28), puVar8 != puVar4)) {
          local_28 = puVar4;
          if (puVar4 < puVar8) {
            local_2c = puVar8 + (-1 - (int)puVar4);
          }
          else {
            local_2c = puVar7 + -(int)puVar4;
          }
        }
        if (local_2c == (undefined1 *)0x0) goto LAB_080ff308;
      }
    }
    local_18 = 0;
    uVar2 = *puVar11;
    puVar11 = puVar11 + 1;
    *local_28 = uVar2;
    local_28 = local_28 + 1;
    local_2c = local_2c + -1;
    if (puVar11 == *(undefined1 **)(param_1 + 0x2c)) {
      puVar11 = *(undefined1 **)(param_1 + 0x28);
    }
    iVar6 = piVar3[1] + -1;
    piVar3[1] = iVar6;
  }
  *piVar3 = 0;
  goto LAB_080fee00;
LAB_080fef5f:
  *(uint *)(param_1 + 0x1c) = uVar12;
  *(uint *)(param_1 + 0x20) = local_1c;
  param_2[1] = 0;
LAB_080fef75:
  param_2[2] = (int)(local_20 + (param_2[2] - *param_2));
  *param_2 = (int)local_20;
  goto LAB_080fef86;
}

