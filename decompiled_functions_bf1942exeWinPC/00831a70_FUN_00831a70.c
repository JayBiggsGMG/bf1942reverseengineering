// Function: FUN_00831a70
// Address: 00831a70


void __thiscall FUN_00831a70(int param_1,int param_2,int param_3,ushort param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int *piVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  undefined4 uVar16;
  uint *local_24;
  uint local_20;
  undefined4 *local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  if (*(int *)(param_1 + 4) == 0) {
    iVar11 = 0;
  }
  else {
    iVar11 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 1;
  }
  iVar11 = iVar11 / 3;
  local_14 = param_1;
  local_4 = iVar11;
  FUN_008315a0(iVar11);
  iVar12 = param_4 + 1;
  FUN_004afba0(iVar12,0);
  iVar9 = 0;
  if (iVar12 != 0) {
    do {
      *(undefined4 *)(*(int *)(param_3 + 4) + iVar9 * 4) = 0;
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar12);
  }
  local_c = 0;
  local_10 = 0;
  if (0 < iVar11) {
    do {
      iVar11 = *(int *)(param_1 + 4);
      uVar1 = *(ushort *)(iVar11 + local_c * 2);
      uVar14 = (uint)uVar1;
      uVar2 = *(ushort *)(iVar11 + 2 + local_c * 2);
      uVar13 = (uint)uVar2;
      uVar3 = *(ushort *)(iVar11 + 2 + (local_c + 1) * 2);
      local_c = local_c + 3;
      bVar7 = true;
      bVar5 = false;
      if (((uVar1 != uVar2) && (uVar1 != uVar3)) && (uVar2 != uVar3)) {
        local_20 = (uint)uVar3;
        local_18 = uVar14;
        local_24 = (uint *)FUN_0045baf0(0x18);
        if (local_24 == (uint *)0x0) {
          local_24 = (uint *)0x0;
        }
        else {
          *local_24 = uVar14;
          local_24[1] = uVar13;
          local_24[2] = (uint)uVar3;
          local_24[3] = 0xffffffff;
          local_24[4] = 0xffffffff;
          local_24[5] = 0xffffffff;
        }
        iVar11 = uVar14 * 4;
        puVar10 = *(undefined4 **)(iVar11 + *(int *)(param_3 + 4));
        while (local_8 = iVar11, puVar10 != (undefined4 *)0x0) {
          if (puVar10[3] == uVar14) {
            if (puVar10[4] == uVar13) {
LAB_00831be5:
              local_1c = puVar10;
              if (puVar10[2] == 0) {
                puVar10[2] = local_24;
                bVar5 = true;
              }
              else {
                printf("BuildStripifyInfo: > 2 triangles on an edge... uncertain consequences\n");
              }
              goto LAB_00831c37;
            }
            puVar10 = (undefined4 *)puVar10[5];
          }
          else {
            if (puVar10[3] == uVar13) goto LAB_00831be5;
            puVar10 = (undefined4 *)puVar10[6];
          }
        }
        bVar7 = false;
        local_1c = (undefined4 *)FUN_0045baf0(0x1c);
        if (local_1c == (undefined4 *)0x0) {
          local_1c = (undefined4 *)0x0;
        }
        else {
          local_1c[1] = 0;
          local_1c[2] = 0;
          local_1c[5] = 0;
          local_1c[6] = 0;
          local_1c[3] = uVar14;
          local_1c[4] = uVar13;
          *local_1c = 2;
        }
        local_1c[5] = *(undefined4 *)(iVar11 + *(int *)(param_3 + 4));
        local_1c[6] = *(undefined4 *)(*(int *)(param_3 + 4) + uVar13 * 4);
        *(undefined4 **)(iVar11 + *(int *)(param_3 + 4)) = local_1c;
        *(undefined4 **)(*(int *)(param_3 + 4) + uVar13 * 4) = local_1c;
        local_1c[1] = local_24;
LAB_00831c37:
        bVar6 = false;
        iVar11 = uVar13 * 4;
        puVar10 = *(undefined4 **)(iVar11 + *(int *)(param_3 + 4));
        while (puVar10 != (undefined4 *)0x0) {
          if (puVar10[3] == uVar13) {
            if (puVar10[4] == local_20) {
LAB_00831c9f:
              if (puVar10[2] == 0) {
                puVar10[2] = local_24;
                bVar6 = true;
              }
              else {
                printf("BuildStripifyInfo: > 2 triangles on an edge... uncertain consequences\n");
              }
              goto LAB_00831cf4;
            }
            puVar10 = (undefined4 *)puVar10[5];
          }
          else {
            if (puVar10[3] == local_20) goto LAB_00831c9f;
            puVar10 = (undefined4 *)puVar10[6];
          }
        }
        bVar7 = false;
        puVar10 = (undefined4 *)FUN_0045baf0(0x1c);
        if (puVar10 == (undefined4 *)0x0) {
          puVar10 = (undefined4 *)0x0;
        }
        else {
          puVar10[3] = uVar13;
          puVar10[4] = local_20;
          puVar10[1] = 0;
          puVar10[2] = 0;
          puVar10[5] = 0;
          puVar10[6] = 0;
          *puVar10 = 2;
        }
        puVar10[5] = *(undefined4 *)(iVar11 + *(int *)(param_3 + 4));
        puVar10[6] = *(undefined4 *)(local_20 * 4 + *(int *)(param_3 + 4));
        *(undefined4 **)(iVar11 + *(int *)(param_3 + 4)) = puVar10;
        *(undefined4 **)(local_20 * 4 + *(int *)(param_3 + 4)) = puVar10;
        puVar10[1] = local_24;
LAB_00831cf4:
        iVar9 = local_20 * 4;
        iVar11 = *(int *)(iVar9 + *(int *)(param_3 + 4));
        while (iVar11 != 0) {
          if (*(uint *)(iVar11 + 0xc) == local_20) {
            if (*(uint *)(iVar11 + 0x10) == local_18) {
LAB_00831da0:
              bVar15 = *(int *)(iVar11 + 8) == 0;
              if (bVar15) {
                *(uint **)(iVar11 + 8) = local_24;
              }
              else {
                printf("BuildStripifyInfo: > 2 triangles on an edge... uncertain consequences\n");
              }
              if (!bVar7) goto LAB_00831d8a;
              cVar8 = FUN_00830b70(local_24,param_2);
              if (cVar8 == '\0') {
                iVar11 = *(int *)(param_2 + 4);
                if ((iVar11 == 0) ||
                   ((uint)(*(int *)(param_2 + 0xc) - iVar11 >> 2) <=
                    (uint)(*(int *)(param_2 + 8) - iVar11 >> 2))) {
                  uVar16 = *(undefined4 *)(param_2 + 8);
                  goto LAB_00831eae;
                }
                piVar4 = *(int **)(param_2 + 8);
                if (piVar4 != (int *)0x0) {
                  *piVar4 = (int)local_24;
                }
                *(int **)(param_2 + 8) = piVar4 + 1;
              }
              else {
                FUN_0045bb60(local_24);
                if (bVar5) {
                  local_1c[2] = 0;
                }
                if (bVar6) {
                  puVar10[2] = 0;
                }
                if (bVar15) {
                  *(undefined4 *)(iVar11 + 8) = 0;
                }
              }
              goto LAB_00831eb3;
            }
            iVar11 = *(int *)(iVar11 + 0x14);
          }
          else {
            if (*(uint *)(iVar11 + 0xc) == local_18) goto LAB_00831da0;
            iVar11 = *(int *)(iVar11 + 0x18);
          }
        }
        puVar10 = (undefined4 *)FUN_0045baf0(0x1c);
        if (puVar10 == (undefined4 *)0x0) {
          puVar10 = (undefined4 *)0x0;
        }
        else {
          puVar10[3] = local_20;
          puVar10[4] = local_18;
          puVar10[1] = 0;
          puVar10[2] = 0;
          puVar10[5] = 0;
          puVar10[6] = 0;
          *puVar10 = 2;
        }
        puVar10[5] = *(undefined4 *)(iVar9 + *(int *)(param_3 + 4));
        puVar10[6] = *(undefined4 *)(local_8 + *(int *)(param_3 + 4));
        *(undefined4 **)(iVar9 + *(int *)(param_3 + 4)) = puVar10;
        *(undefined4 **)(local_8 + *(int *)(param_3 + 4)) = puVar10;
        puVar10[1] = local_24;
LAB_00831d8a:
        iVar11 = *(int *)(param_2 + 4);
        if ((iVar11 == 0) ||
           ((uint)(*(int *)(param_2 + 0xc) - iVar11 >> 2) <=
            (uint)(*(int *)(param_2 + 8) - iVar11 >> 2))) {
          uVar16 = *(undefined4 *)(param_2 + 8);
LAB_00831eae:
          FUN_00831640(uVar16,1,&local_24);
        }
        else {
          piVar4 = *(int **)(param_2 + 8);
          if (piVar4 != (int *)0x0) {
            *piVar4 = (int)local_24;
          }
          *(int **)(param_2 + 8) = piVar4 + 1;
        }
      }
LAB_00831eb3:
      local_10 = local_10 + 1;
      param_1 = local_14;
    } while (local_10 < local_4);
  }
  return;
}


