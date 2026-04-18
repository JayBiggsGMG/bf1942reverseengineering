// Function: FUN_00834a00
// Address: 00834a00


void __fastcall FUN_00834a00(int param_1,int *param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  byte *pbVar9;
  uint local_1c;
  uint local_14;
  undefined1 *local_10;
  byte *pbStack_c;
  undefined1 *puStack_8;
  
  piVar2 = *(int **)(param_1 + 4);
  uVar8 = *(uint *)(param_1 + 0x1c);
  local_14 = param_2[1];
  local_1c = *(uint *)(param_1 + 0x20);
  pbVar9 = (byte *)*param_2;
  puVar7 = *(undefined1 **)(param_1 + 0x34);
  if (puVar7 < *(undefined1 **)(param_1 + 0x30)) {
    local_10 = *(undefined1 **)(param_1 + 0x30) + (-1 - (int)puVar7);
  }
  else {
    local_10 = (undefined1 *)(*(int *)(param_1 + 0x2c) - (int)puVar7);
  }
  iVar5 = *piVar2;
  do {
    puVar6 = puVar7;
    switch(iVar5) {
    case 0:
      if ((local_10 < (undefined1 *)0x102) || (local_14 < 10)) {
LAB_00834af2:
        piVar2[3] = (uint)*(byte *)(piVar2 + 4);
        piVar2[2] = piVar2[5];
        *piVar2 = 1;
        goto LAB_00834b09;
      }
      *(uint *)(param_1 + 0x20) = local_1c;
      *(uint *)(param_1 + 0x1c) = uVar8;
      param_2[1] = local_14;
      param_2[2] = (int)(pbVar9 + (param_2[2] - *param_2));
      *param_2 = (int)pbVar9;
      *(undefined1 **)(param_1 + 0x34) = puVar7;
      param_3 = FUN_00835960(piVar2[5],piVar2[6],param_1,param_2);
      local_14 = param_2[1];
      local_1c = *(uint *)(param_1 + 0x20);
      pbVar9 = (byte *)*param_2;
      uVar8 = *(uint *)(param_1 + 0x1c);
      puVar7 = *(undefined1 **)(param_1 + 0x34);
      if (puVar7 < *(undefined1 **)(param_1 + 0x30)) {
        local_10 = *(undefined1 **)(param_1 + 0x30) + (-1 - (int)puVar7);
      }
      else {
        local_10 = (undefined1 *)(*(int *)(param_1 + 0x2c) - (int)puVar7);
      }
      if (param_3 == 0) goto LAB_00834af2;
      *piVar2 = (uint)(param_3 != 1) * 2 + 7;
      goto LAB_00834f79;
    case 1:
LAB_00834b09:
      for (; uVar8 < (uint)piVar2[3]; uVar8 = uVar8 + 8) {
        if (local_14 == 0) {
LAB_00834fe2:
          *(uint *)(param_1 + 0x1c) = uVar8;
          *(uint *)(param_1 + 0x20) = local_1c;
          param_2[1] = 0;
          param_2[2] = (int)(pbVar9 + (param_2[2] - *param_2));
          *param_2 = (int)pbVar9;
          *(undefined1 **)(param_1 + 0x34) = puVar7;
          FUN_00835820(param_3);
          return;
        }
        local_14 = local_14 - 1;
        param_3 = 0;
        local_1c = local_1c | (uint)*pbVar9 << ((byte)uVar8 & 0x1f);
        pbVar9 = pbVar9 + 1;
      }
      pbStack_c = (byte *)(piVar2[2] + (*(uint *)(&DAT_0095f290 + piVar2[3] * 4) & local_1c) * 8);
      local_1c = local_1c >> (pbStack_c[1] & 0x1f);
      uVar8 = uVar8 - pbStack_c[1];
      bVar1 = *pbStack_c;
      uVar4 = (uint)bVar1;
      if (uVar4 == 0) {
        piVar2[2] = *(int *)(pbStack_c + 4);
        *piVar2 = 6;
        goto LAB_00834f79;
      }
      if ((bVar1 & 0x10) != 0) {
        piVar2[2] = uVar4 & 0xf;
        piVar2[1] = *(int *)(pbStack_c + 4);
        *piVar2 = 2;
        goto LAB_00834f79;
      }
      if ((bVar1 & 0x40) == 0) goto LAB_00834d14;
      if ((bVar1 & 0x20) != 0) {
        *piVar2 = 7;
        goto LAB_00834f79;
      }
      *piVar2 = 9;
      param_2[6] = (int)"invalid literal/length code";
      param_3 = 0xfffffffd;
      goto LAB_00834f8a;
    case 2:
      uVar4 = piVar2[2];
      for (; uVar8 < uVar4; uVar8 = uVar8 + 8) {
        if (local_14 == 0) goto LAB_00834fe2;
        local_14 = local_14 - 1;
        param_3 = 0;
        local_1c = local_1c | (uint)*pbVar9 << ((byte)uVar8 & 0x1f);
        pbVar9 = pbVar9 + 1;
      }
      piVar2[1] = piVar2[1] + (*(uint *)(&DAT_0095f290 + uVar4 * 4) & local_1c);
      local_1c = local_1c >> ((byte)uVar4 & 0x1f);
      uVar8 = uVar8 - uVar4;
      piVar2[3] = (uint)*(byte *)((int)piVar2 + 0x11);
      piVar2[2] = piVar2[6];
      *piVar2 = 3;
      break;
    case 3:
      break;
    case 4:
      uVar4 = piVar2[2];
      for (; uVar8 < uVar4; uVar8 = uVar8 + 8) {
        if (local_14 == 0) goto LAB_00834fe2;
        local_14 = local_14 - 1;
        param_3 = 0;
        local_1c = local_1c | (uint)*pbVar9 << ((byte)uVar8 & 0x1f);
        pbVar9 = pbVar9 + 1;
      }
      piVar2[3] = piVar2[3] + (*(uint *)(&DAT_0095f290 + uVar4 * 4) & local_1c);
      local_1c = local_1c >> ((byte)uVar4 & 0x1f);
      uVar8 = uVar8 - uVar4;
      *piVar2 = 5;
    case 5:
      if ((uint)((int)puVar7 - *(int *)(param_1 + 0x28)) < (uint)piVar2[3]) {
        iVar5 = (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28)) - piVar2[3];
      }
      else {
        iVar5 = -piVar2[3];
      }
      puStack_8 = puVar7 + iVar5;
      iVar5 = piVar2[1];
      while (iVar5 != 0) {
        puVar6 = puVar7;
        if (local_10 == (undefined1 *)0x0) {
          if (puVar7 == *(undefined1 **)(param_1 + 0x2c)) {
            local_10 = *(undefined1 **)(param_1 + 0x30);
            puVar6 = *(undefined1 **)(param_1 + 0x28);
            if (local_10 != puVar6) {
              if (puVar6 < local_10) {
                local_10 = local_10 + (-1 - (int)puVar6);
              }
              else {
                local_10 = *(undefined1 **)(param_1 + 0x2c) + -(int)puVar6;
              }
              puVar7 = puVar6;
              if (local_10 != (undefined1 *)0x0) goto LAB_00834e7f;
            }
          }
          *(undefined1 **)(param_1 + 0x34) = puVar7;
          param_3 = FUN_00835820(param_3);
          puVar6 = *(undefined1 **)(param_1 + 0x34);
          puVar7 = *(undefined1 **)(param_1 + 0x30);
          if (puVar6 < puVar7) {
            local_10 = puVar7 + (-1 - (int)puVar6);
          }
          else {
            local_10 = (undefined1 *)(*(int *)(param_1 + 0x2c) - (int)puVar6);
          }
          if ((puVar6 == *(undefined1 **)(param_1 + 0x2c)) &&
             (puVar3 = *(undefined1 **)(param_1 + 0x28), puVar7 != puVar3)) {
            puVar6 = puVar3;
            if (puVar3 < puVar7) {
              local_10 = puVar7 + (-1 - (int)puVar3);
            }
            else {
              local_10 = *(undefined1 **)(param_1 + 0x2c) + -(int)puVar3;
            }
          }
          if (local_10 == (undefined1 *)0x0) goto LAB_0083501e;
        }
LAB_00834e7f:
        *puVar6 = *puStack_8;
        puVar7 = puVar6 + 1;
        puStack_8 = puStack_8 + 1;
        local_10 = local_10 + -1;
        param_3 = 0;
        if (puStack_8 == *(undefined1 **)(param_1 + 0x2c)) {
          puStack_8 = *(undefined1 **)(param_1 + 0x28);
        }
        piVar2[1] = piVar2[1] + -1;
        iVar5 = piVar2[1];
      }
LAB_00834f73:
      *piVar2 = 0;
      goto LAB_00834f79;
    case 6:
      if (local_10 == (undefined1 *)0x0) {
        if (puVar7 == *(undefined1 **)(param_1 + 0x2c)) {
          local_10 = *(undefined1 **)(param_1 + 0x30);
          puVar6 = *(undefined1 **)(param_1 + 0x28);
          if (local_10 != puVar6) {
            if (puVar6 < local_10) {
              local_10 = local_10 + (-1 - (int)puVar6);
            }
            else {
              local_10 = *(undefined1 **)(param_1 + 0x2c) + -(int)puVar6;
            }
            puVar7 = puVar6;
            if (local_10 != (undefined1 *)0x0) goto LAB_00834f58;
          }
        }
        *(undefined1 **)(param_1 + 0x34) = puVar7;
        param_3 = FUN_00835820(param_3);
        puVar6 = *(undefined1 **)(param_1 + 0x34);
        puVar7 = *(undefined1 **)(param_1 + 0x30);
        if (puVar6 < puVar7) {
          local_10 = puVar7 + (-1 - (int)puVar6);
        }
        else {
          local_10 = (undefined1 *)(*(int *)(param_1 + 0x2c) - (int)puVar6);
        }
        if ((puVar6 == *(undefined1 **)(param_1 + 0x2c)) &&
           (puVar3 = *(undefined1 **)(param_1 + 0x28), puVar7 != puVar3)) {
          puVar6 = puVar3;
          if (puVar3 < puVar7) {
            local_10 = puVar7 + (-1 - (int)puVar3);
          }
          else {
            local_10 = *(undefined1 **)(param_1 + 0x2c) + -(int)puVar3;
          }
        }
        if (local_10 == (undefined1 *)0x0) {
LAB_0083501e:
          *(uint *)(param_1 + 0x20) = local_1c;
          *(uint *)(param_1 + 0x1c) = uVar8;
          param_2[1] = local_14;
          param_2[2] = (int)(pbVar9 + (param_2[2] - *param_2));
          goto LAB_00834fa4;
        }
      }
LAB_00834f58:
      *puVar6 = (char)piVar2[2];
      puVar7 = puVar6 + 1;
      local_10 = local_10 + -1;
      param_3 = 0;
      goto LAB_00834f73;
    case 7:
      if (7 < uVar8) {
        uVar8 = uVar8 - 8;
        local_14 = local_14 + 1;
        pbVar9 = pbVar9 + -1;
      }
      *(undefined1 **)(param_1 + 0x34) = puVar7;
      param_3 = FUN_00835820(param_3);
      puVar7 = *(undefined1 **)(param_1 + 0x34);
      if (*(undefined1 **)(param_1 + 0x30) == puVar7) {
        *piVar2 = 8;
LAB_00835099:
        param_3 = 1;
LAB_00834f8a:
        *(uint *)(param_1 + 0x20) = local_1c;
        *(uint *)(param_1 + 0x1c) = uVar8;
        param_2[1] = local_14;
        iVar5 = (int)pbVar9 - *param_2;
      }
      else {
        *(uint *)(param_1 + 0x20) = local_1c;
        *(uint *)(param_1 + 0x1c) = uVar8;
        param_2[1] = local_14;
        iVar5 = (int)pbVar9 - *param_2;
      }
      param_2[2] = param_2[2] + iVar5;
      puVar6 = puVar7;
LAB_00834fa4:
      *param_2 = (int)pbVar9;
      *(undefined1 **)(param_1 + 0x34) = puVar6;
      FUN_00835820(param_3);
      return;
    case 8:
      goto LAB_00835099;
    case 9:
      *(uint *)(param_1 + 0x20) = local_1c;
      *(uint *)(param_1 + 0x1c) = uVar8;
      param_2[1] = local_14;
      param_2[2] = (int)(pbVar9 + (param_2[2] - *param_2));
      param_3 = 0xfffffffd;
      goto LAB_00834fa4;
    default:
      param_3 = 0xfffffffe;
      goto LAB_00834f8a;
    }
    for (; uVar8 < (uint)piVar2[3]; uVar8 = uVar8 + 8) {
      if (local_14 == 0) goto LAB_00834fe2;
      local_14 = local_14 - 1;
      param_3 = 0;
      local_1c = local_1c | (uint)*pbVar9 << ((byte)uVar8 & 0x1f);
      pbVar9 = pbVar9 + 1;
    }
    pbStack_c = (byte *)(piVar2[2] + (*(uint *)(&DAT_0095f290 + piVar2[3] * 4) & local_1c) * 8);
    local_1c = local_1c >> (pbStack_c[1] & 0x1f);
    bVar1 = *pbStack_c;
    uVar4 = (uint)bVar1;
    uVar8 = uVar8 - pbStack_c[1];
    if ((bVar1 & 0x10) == 0) {
      if ((bVar1 & 0x40) != 0) {
        *piVar2 = 9;
        param_2[6] = (int)"invalid distance code";
        param_3 = 0xfffffffd;
        goto LAB_00834f8a;
      }
LAB_00834d14:
      piVar2[3] = uVar4;
      piVar2[2] = (int)(pbStack_c + *(int *)(pbStack_c + 4) * 8);
    }
    else {
      piVar2[2] = uVar4 & 0xf;
      piVar2[3] = *(int *)(pbStack_c + 4);
      *piVar2 = 4;
    }
LAB_00834f79:
    iVar5 = *piVar2;
  } while( true );
}


