/*
 * Program: BF1942_r.exe
 * Function: FUN_0096bde3
 * Entry: 0096bde3
 * Naming: address-based
 */


void FUN_0096bde3(int param_1)

{
  byte bVar1;
  int *piVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  int *in_EDX;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puStack_20;
  undefined1 *local_18;
  uint local_14;
  byte *local_10;
  uint local_c;
  uint local_8;
  
  local_10 = (byte *)*in_EDX;
  local_14 = in_EDX[1];
  puVar8 = *(undefined1 **)(in_ECX + 0x34);
  piVar2 = *(int **)(in_ECX + 4);
  local_c = *(uint *)(in_ECX + 0x20);
  local_8 = *(uint *)(in_ECX + 0x1c);
  if (puVar8 < *(undefined1 **)(in_ECX + 0x30)) {
    local_18 = *(undefined1 **)(in_ECX + 0x30) + (-1 - (int)puVar8);
  }
  else {
    local_18 = (undefined1 *)(*(int *)(in_ECX + 0x2c) - (int)puVar8);
  }
  do {
    puVar7 = puVar8;
    switch(*piVar2) {
    case 0:
      if (((undefined1 *)0x101 < local_18) && (9 < local_14)) {
        *(uint *)(in_ECX + 0x20) = local_c;
        *(uint *)(in_ECX + 0x1c) = local_8;
        in_EDX[1] = local_14;
        iVar5 = *in_EDX;
        *in_EDX = (int)local_10;
        in_EDX[2] = (int)(local_10 + (in_EDX[2] - iVar5));
        *(undefined1 **)(in_ECX + 0x34) = puVar8;
        param_1 = FUN_0096c955(piVar2[5],piVar2[6],in_ECX,in_EDX);
        puVar8 = *(undefined1 **)(in_ECX + 0x34);
        local_10 = (byte *)*in_EDX;
        local_14 = in_EDX[1];
        local_c = *(uint *)(in_ECX + 0x20);
        local_8 = *(uint *)(in_ECX + 0x1c);
        if (puVar8 < *(undefined1 **)(in_ECX + 0x30)) {
          local_18 = *(undefined1 **)(in_ECX + 0x30) + (-1 - (int)puVar8);
        }
        else {
          local_18 = (undefined1 *)(*(int *)(in_ECX + 0x2c) - (int)puVar8);
        }
        if (param_1 != 0) {
          *piVar2 = (uint)(param_1 != 1) * 2 + 7;
          break;
        }
      }
      piVar2[3] = (uint)*(byte *)(piVar2 + 4);
      piVar2[2] = piVar2[5];
      *piVar2 = 1;
    case 1:
      for (; local_8 < (uint)piVar2[3]; local_8 = local_8 + 8) {
        if (local_14 == 0) goto code_r0x0096c2a4;
        param_1 = 0;
        local_14 = local_14 - 1;
        local_c = local_c | (uint)*local_10 << ((byte)local_8 & 0x1f);
        local_10 = local_10 + 1;
      }
      pbVar4 = (byte *)(piVar2[2] + (*(uint *)(&DAT_00c03e90 + piVar2[3] * 4) & local_c) * 8);
      local_c = local_c >> (pbVar4[1] & 0x1f);
      local_8 = local_8 - pbVar4[1];
      bVar1 = *pbVar4;
      uVar6 = (uint)bVar1;
      if (uVar6 == 0) {
        pbVar4 = *(byte **)(pbVar4 + 4);
        *piVar2 = 6;
      }
      else {
        if ((bVar1 & 0x10) != 0) {
          piVar2[2] = uVar6 & 0xf;
          piVar2[1] = *(int *)(pbVar4 + 4);
          *piVar2 = 2;
          break;
        }
        if ((bVar1 & 0x40) != 0) {
          if ((bVar1 & 0x20) == 0) {
            *piVar2 = 9;
            in_EDX[6] = (int)"invalid literal/length code";
code_r0x0096c291:
            param_1 = -3;
            puVar7 = puVar8;
            goto code_r0x0096c253;
          }
          *piVar2 = 7;
          break;
        }
        piVar2[3] = uVar6;
        pbVar4 = pbVar4 + *(int *)(pbVar4 + 4) * 8;
      }
code_r0x0096c061:
      piVar2[2] = (int)pbVar4;
      break;
    case 2:
      for (; local_8 < (uint)piVar2[2]; local_8 = local_8 + 8) {
        if (local_14 == 0) goto code_r0x0096c2a4;
        param_1 = 0;
        local_14 = local_14 - 1;
        local_c = local_c | (uint)*local_10 << ((byte)local_8 & 0x1f);
        local_10 = local_10 + 1;
      }
      piVar2[1] = piVar2[1] + (*(uint *)(&DAT_00c03e90 + piVar2[2] * 4) & local_c);
      local_c = local_c >> ((byte)piVar2[2] & 0x1f);
      local_8 = local_8 - piVar2[2];
      piVar2[3] = (uint)*(byte *)((int)piVar2 + 0x11);
      piVar2[2] = piVar2[6];
      *piVar2 = 3;
    case 3:
      for (; local_8 < (uint)piVar2[3]; local_8 = local_8 + 8) {
        if (local_14 == 0) goto code_r0x0096c2a4;
        param_1 = 0;
        local_14 = local_14 - 1;
        local_c = local_c | (uint)*local_10 << ((byte)local_8 & 0x1f);
        local_10 = local_10 + 1;
      }
      pbVar4 = (byte *)(piVar2[2] + (*(uint *)(&DAT_00c03e90 + piVar2[3] * 4) & local_c) * 8);
      local_c = local_c >> (pbVar4[1] & 0x1f);
      local_8 = local_8 - pbVar4[1];
      bVar1 = *pbVar4;
      if ((bVar1 & 0x10) == 0) {
        if ((bVar1 & 0x40) != 0) {
          *piVar2 = 9;
          in_EDX[6] = (int)"invalid distance code";
          goto code_r0x0096c291;
        }
        piVar2[3] = (uint)bVar1;
        pbVar4 = pbVar4 + *(int *)(pbVar4 + 4) * 8;
        goto code_r0x0096c061;
      }
      piVar2[2] = bVar1 & 0xf;
      piVar2[3] = *(int *)(pbVar4 + 4);
      *piVar2 = 4;
      break;
    case 4:
      for (; local_8 < (uint)piVar2[2]; local_8 = local_8 + 8) {
        if (local_14 == 0) goto code_r0x0096c2a4;
        param_1 = 0;
        local_14 = local_14 - 1;
        local_c = local_c | (uint)*local_10 << ((byte)local_8 & 0x1f);
        local_10 = local_10 + 1;
      }
      piVar2[3] = piVar2[3] + (*(uint *)(&DAT_00c03e90 + piVar2[2] * 4) & local_c);
      local_c = local_c >> ((byte)piVar2[2] & 0x1f);
      local_8 = local_8 - piVar2[2];
      *piVar2 = 5;
    case 5:
      if ((uint)((int)puVar8 - *(int *)(in_ECX + 0x28)) < (uint)piVar2[3]) {
        iVar5 = (*(int *)(in_ECX + 0x2c) - *(int *)(in_ECX + 0x28)) - piVar2[3];
      }
      else {
        iVar5 = -piVar2[3];
      }
      puStack_20 = puVar8 + iVar5;
      while (piVar2[1] != 0) {
        puVar7 = puVar8;
        if (local_18 == (undefined1 *)0x0) {
          if (puVar8 == *(undefined1 **)(in_ECX + 0x2c)) {
            local_18 = *(undefined1 **)(in_ECX + 0x30);
            puVar7 = *(undefined1 **)(in_ECX + 0x28);
            if (local_18 != puVar7) {
              if (puVar7 < local_18) {
                local_18 = local_18 + (-1 - (int)puVar7);
              }
              else {
                local_18 = *(undefined1 **)(in_ECX + 0x2c) + -(int)puVar7;
              }
              puVar8 = puVar7;
              if (local_18 != (undefined1 *)0x0) goto code_r0x0096c177;
            }
          }
          *(undefined1 **)(in_ECX + 0x34) = puVar8;
          param_1 = FUN_0096c870(param_1);
          puVar7 = *(undefined1 **)(in_ECX + 0x34);
          puVar8 = *(undefined1 **)(in_ECX + 0x30);
          if (puVar7 < puVar8) {
            local_18 = puVar8 + (-1 - (int)puVar7);
          }
          else {
            local_18 = (undefined1 *)(*(int *)(in_ECX + 0x2c) - (int)puVar7);
          }
          if ((puVar7 == *(undefined1 **)(in_ECX + 0x2c)) &&
             (puVar3 = *(undefined1 **)(in_ECX + 0x28), puVar8 != puVar3)) {
            puVar7 = puVar3;
            if (puVar3 < puVar8) {
              local_18 = puVar8 + (-1 - (int)puVar3);
            }
            else {
              local_18 = *(undefined1 **)(in_ECX + 0x2c) + -(int)puVar3;
            }
          }
          if (local_18 == (undefined1 *)0x0) goto code_r0x0096c253;
        }
code_r0x0096c177:
        param_1 = 0;
        *puVar7 = *puStack_20;
        puVar8 = puVar7 + 1;
        puStack_20 = puStack_20 + 1;
        local_18 = local_18 + -1;
        if (puStack_20 == *(undefined1 **)(in_ECX + 0x2c)) {
          puStack_20 = *(undefined1 **)(in_ECX + 0x28);
        }
        piVar2[1] = piVar2[1] + -1;
      }
      *piVar2 = 0;
      break;
    case 6:
      if (local_18 != (undefined1 *)0x0) goto code_r0x0096c235;
      if (puVar8 == *(undefined1 **)(in_ECX + 0x2c)) {
        local_18 = *(undefined1 **)(in_ECX + 0x30);
        puVar7 = *(undefined1 **)(in_ECX + 0x28);
        if (local_18 != puVar7) {
          if (puVar7 < local_18) {
            local_18 = local_18 + (-1 - (int)puVar7);
          }
          else {
            local_18 = *(undefined1 **)(in_ECX + 0x2c) + -(int)puVar7;
          }
          puVar8 = puVar7;
          if (local_18 != (undefined1 *)0x0) goto code_r0x0096c235;
        }
      }
      *(undefined1 **)(in_ECX + 0x34) = puVar8;
      param_1 = FUN_0096c870(param_1);
      puVar7 = *(undefined1 **)(in_ECX + 0x34);
      puVar8 = *(undefined1 **)(in_ECX + 0x30);
      if (puVar7 < puVar8) {
        local_18 = puVar8 + (-1 - (int)puVar7);
      }
      else {
        local_18 = (undefined1 *)(*(int *)(in_ECX + 0x2c) - (int)puVar7);
      }
      if ((puVar7 == *(undefined1 **)(in_ECX + 0x2c)) &&
         (puVar3 = *(undefined1 **)(in_ECX + 0x28), puVar8 != puVar3)) {
        puVar7 = puVar3;
        if (puVar3 < puVar8) {
          local_18 = puVar8 + (-1 - (int)puVar3);
        }
        else {
          local_18 = *(undefined1 **)(in_ECX + 0x2c) + -(int)puVar3;
        }
      }
      if (local_18 == (undefined1 *)0x0) goto code_r0x0096c253;
code_r0x0096c235:
      param_1 = 0;
      *puVar7 = (char)piVar2[2];
      puVar8 = puVar7 + 1;
      local_18 = local_18 + -1;
      *piVar2 = 0;
      break;
    case 7:
      if (7 < local_8) {
        local_8 = local_8 - 8;
        local_14 = local_14 + 1;
        local_10 = local_10 + -1;
      }
      *(undefined1 **)(in_ECX + 0x34) = puVar8;
      param_1 = FUN_0096c870(param_1);
      puVar8 = *(undefined1 **)(in_ECX + 0x34);
      if (*(undefined1 **)(in_ECX + 0x30) == puVar8) {
        *piVar2 = 8;
code_r0x0096c30f:
        param_1 = 1;
        puVar7 = puVar8;
code_r0x0096c253:
        *(uint *)(in_ECX + 0x20) = local_c;
        *(uint *)(in_ECX + 0x1c) = local_8;
        in_EDX[1] = local_14;
        puVar8 = puVar7;
code_r0x0096c265:
        iVar5 = *in_EDX;
        *in_EDX = (int)local_10;
        in_EDX[2] = (int)(local_10 + (in_EDX[2] - iVar5));
      }
      else {
        *(uint *)(in_ECX + 0x20) = local_c;
        *(uint *)(in_ECX + 0x1c) = local_8;
        in_EDX[1] = local_14;
        iVar5 = *in_EDX;
        *in_EDX = (int)local_10;
        in_EDX[2] = (int)(local_10 + (in_EDX[2] - iVar5));
      }
      *(undefined1 **)(in_ECX + 0x34) = puVar8;
      FUN_0096c870(param_1);
      return;
    case 8:
      goto code_r0x0096c30f;
    case 9:
      goto code_r0x0096c291;
    default:
      param_1 = -2;
      goto code_r0x0096c253;
    }
  } while( true );
code_r0x0096c2a4:
  *(uint *)(in_ECX + 0x20) = local_c;
  *(uint *)(in_ECX + 0x1c) = local_8;
  in_EDX[1] = 0;
  goto code_r0x0096c265;
}


