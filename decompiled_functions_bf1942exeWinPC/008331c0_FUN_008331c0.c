// Function: FUN_008331c0
// Address: 008331c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008331c0(int param_1,int param_2,int param_3,float param_4,int *param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  float fVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  bool bVar19;
  float10 fVar20;
  undefined4 *local_4c;
  uint local_48;
  float local_44;
  uint local_40;
  uint local_3c;
  int *local_38;
  int local_34;
  float local_30;
  uint local_2c;
  uint local_28;
  int *local_24;
  undefined1 local_20 [4];
  int local_1c;
  uint local_18;
  undefined4 local_14;
  undefined1 local_10 [4];
  int local_c;
  undefined4 *local_8;
  int local_4;
  
  local_28 = *(uint *)(param_1 + 0x10);
  local_c = 0;
  local_8 = (undefined4 *)0x0;
  local_4 = 0;
  local_48 = 0;
  local_34 = param_1;
  while ((uVar17 = local_48, iVar16 = *(int *)(param_2 + 4), iVar16 != 0 &&
         (local_48 < (uint)(*(int *)(param_2 + 8) - iVar16 >> 2)))) {
    iVar6 = 0;
    local_18 = local_18 & 0xffffff00;
    uVar15 = 0;
    while( true ) {
      iVar9 = *(int *)(iVar16 + local_48 * 4);
      iVar18 = *(int *)(iVar9 + 0x10);
      if ((iVar18 == 0) || ((uint)(*(int *)(iVar9 + 0x14) - iVar18 >> 2) <= uVar15)) break;
      piVar1 = *(int **)(*(int *)(*(int *)(iVar16 + local_48 * 4) + 0x10) + uVar15 * 4);
      if (((*piVar1 != piVar1[1]) && (*piVar1 != piVar1[2])) && (piVar1[1] != piVar1[2])) {
        iVar6 = iVar6 + 1;
      }
      uVar15 = uVar15 + 1;
    }
    if ((int)local_28 < iVar6) {
      local_2c = iVar6 / (int)local_28;
      local_40 = iVar6 % (int)local_28;
      local_3c = 0;
      local_38 = (int *)0x0;
      if (0 < (int)local_2c) {
        do {
          local_4c = (undefined4 *)FUN_0045baf0(0x2c);
          if (local_4c == (undefined4 *)0x0) {
            local_4c = (undefined4 *)0x0;
          }
          else {
            *local_4c = 0;
            local_4c[1] = 0;
            local_4c[2] = local_18;
            local_4c[4] = 0;
            local_4c[5] = 0;
            local_4c[6] = 0;
            local_4c[7] = 0;
            local_4c[8] = 0xffffffff;
            *(undefined1 *)(local_4c + 9) = 0;
            local_4c[10] = 0;
          }
          iVar16 = (int)local_38 * local_28 + local_3c;
          local_24 = (int *)((int)local_38 + 1);
          fVar7 = (float)((int)local_24 * local_28 + local_3c);
          bVar5 = true;
          if (iVar16 < (int)fVar7) {
            local_44 = (float)(iVar16 + 1);
            local_30 = fVar7;
            do {
              iVar6 = *(int *)(param_2 + 4);
              piVar1 = *(int **)(*(int *)(*(int *)(iVar6 + uVar17 * 4) + 0x10) + iVar16 * 4);
              if (((*piVar1 == piVar1[1]) || (*piVar1 == piVar1[2])) || (piVar1[1] == piVar1[2])) {
                local_3c = local_3c + 1;
                local_30 = (float)((int)local_30 + 1);
                if (((local_44 != local_30) ||
                    (((local_38 == (int *)(local_2c - 1) && ((int)local_40 < 4)) &&
                     (0 < (int)local_40)))) && (!bVar5)) {
                  puVar8 = (undefined4 *)
                           (*(int *)(*(int *)(iVar6 + uVar17 * 4) + 0x10) + iVar16 * 4);
                  iVar6 = local_4c[4];
                  if ((iVar6 == 0) ||
                     ((uint)(local_4c[6] - iVar6 >> 2) <= (uint)(local_4c[5] - iVar6 >> 2))) {
                    FUN_00831640(local_4c[5],1,puVar8);
                  }
                  else {
                    puVar2 = (undefined4 *)local_4c[5];
                    if (puVar2 != (undefined4 *)0x0) {
                      *puVar2 = *puVar8;
                    }
                    local_4c[5] = puVar2 + 1;
                  }
                }
              }
              else {
                puVar8 = (undefined4 *)(*(int *)(*(int *)(iVar6 + uVar17 * 4) + 0x10) + iVar16 * 4);
                iVar6 = local_4c[4];
                if ((iVar6 == 0) ||
                   ((uint)(local_4c[6] - iVar6 >> 2) <= (uint)(local_4c[5] - iVar6 >> 2))) {
                  FUN_00831640(local_4c[5],1,puVar8);
                }
                else {
                  puVar2 = (undefined4 *)local_4c[5];
                  if (puVar2 != (undefined4 *)0x0) {
                    *puVar2 = *puVar8;
                  }
                  local_4c[5] = puVar2 + 1;
                }
                bVar5 = false;
              }
              iVar16 = iVar16 + 1;
              local_44 = (float)((int)local_44 + 1);
            } while (iVar16 < (int)local_30);
          }
          puVar8 = local_4c;
          if (((local_38 == (int *)(local_2c - 1)) && ((int)local_40 < 4)) && (0 < (int)local_40)) {
            local_30 = 0.0;
            iVar16 = iVar16 << 2;
            do {
              iVar6 = *(int *)(param_2 + 4);
              piVar1 = *(int **)(*(int *)(*(int *)(iVar6 + uVar17 * 4) + 0x10) + iVar16);
              if (((*piVar1 == piVar1[1]) || (*piVar1 == piVar1[2])) || (piVar1[1] == piVar1[2])) {
                puVar2 = (undefined4 *)(*(int *)(*(int *)(iVar6 + uVar17 * 4) + 0x10) + iVar16);
                iVar6 = puVar8[4];
                if ((iVar6 == 0) ||
                   ((uint)(puVar8[6] - iVar6 >> 2) <= (uint)(puVar8[5] - iVar6 >> 2))) {
                  FUN_00831640(puVar8[5],1,puVar2);
                }
                else {
                  puVar3 = (undefined4 *)puVar8[5];
                  if (puVar3 != (undefined4 *)0x0) {
                    *puVar3 = *puVar2;
                  }
                  puVar8[5] = puVar3 + 1;
                }
                local_3c = local_3c + 1;
              }
              else {
                puVar2 = (undefined4 *)(*(int *)(*(int *)(iVar6 + uVar17 * 4) + 0x10) + iVar16);
                iVar6 = puVar8[4];
                if ((iVar6 == 0) ||
                   ((uint)(puVar8[6] - iVar6 >> 2) <= (uint)(puVar8[5] - iVar6 >> 2))) {
                  FUN_00831640(puVar8[5],1,puVar2);
                  local_30 = (float)((int)local_30 + 1);
                }
                else {
                  puVar3 = (undefined4 *)puVar8[5];
                  if (puVar3 != (undefined4 *)0x0) {
                    *puVar3 = *puVar2;
                  }
                  puVar8[5] = puVar3 + 1;
                  local_30 = (float)((int)local_30 + 1);
                }
              }
              iVar16 = iVar16 + 4;
            } while ((int)local_30 < (int)local_40);
            local_40 = 0;
          }
          if ((local_c == 0) ||
             ((uint)(local_4 - local_c >> 2) <= (uint)((int)local_8 - local_c >> 2))) {
            FUN_00831640(local_8,1,&local_4c);
          }
          else {
            if (local_8 != (undefined4 *)0x0) {
              *local_8 = local_4c;
            }
            local_8 = local_8 + 1;
          }
          local_38 = local_24;
        } while ((int)local_24 < (int)local_2c);
      }
      iVar16 = (int)local_38 * local_28 + local_3c;
      if (local_40 == 0) goto LAB_008338bd;
      local_4c = (undefined4 *)FUN_0045baf0(0x2c);
      uVar17 = local_48;
      if (local_4c == (undefined4 *)0x0) {
        local_4c = (undefined4 *)0x0;
      }
      else {
        *local_4c = 0;
        local_4c[1] = 0;
        local_4c[2] = local_18;
        local_4c[4] = 0;
        local_4c[5] = 0;
        local_4c[6] = 0;
        local_4c[7] = 0;
        local_4c[8] = 0xffffffff;
        *(undefined1 *)(local_4c + 9) = 0;
        local_4c[10] = 0;
      }
      local_2c = 0;
      bVar5 = true;
      if (0 < (int)local_40) {
        iVar16 = iVar16 * 4;
        do {
          iVar6 = *(int *)(param_2 + 4);
          piVar1 = *(int **)(*(int *)(*(int *)(iVar6 + uVar17 * 4) + 0x10) + iVar16);
          if (((*piVar1 == piVar1[1]) || (*piVar1 == piVar1[2])) || (piVar1[1] == piVar1[2])) {
            if (!bVar5) {
              puVar8 = (undefined4 *)(*(int *)(*(int *)(iVar6 + uVar17 * 4) + 0x10) + iVar16);
              iVar6 = local_4c[4];
              if ((iVar6 == 0) ||
                 ((uint)(local_4c[6] - iVar6 >> 2) <= (uint)(local_4c[5] - iVar6 >> 2)))
              goto LAB_008336d0;
              goto LAB_00833786;
            }
          }
          else {
            local_2c = local_2c + 1;
            puVar8 = (undefined4 *)(*(int *)(*(int *)(iVar6 + uVar17 * 4) + 0x10) + iVar16);
            iVar6 = local_4c[4];
            bVar5 = false;
            if ((iVar6 == 0) ||
               ((uint)(local_4c[6] - iVar6 >> 2) <= (uint)(local_4c[5] - iVar6 >> 2))) {
LAB_008336d0:
              FUN_00831640(local_4c[5],1,puVar8);
            }
            else {
LAB_00833786:
              puVar2 = (undefined4 *)local_4c[5];
              if (puVar2 != (undefined4 *)0x0) {
                *puVar2 = *puVar8;
              }
              local_4c[5] = puVar2 + 1;
            }
          }
          iVar16 = iVar16 + 4;
        } while ((int)local_2c < (int)local_40);
      }
      if ((local_c == 0) || ((uint)(local_4 - local_c >> 2) <= (uint)((int)local_8 - local_c >> 2)))
      goto LAB_008338a8;
      if (local_8 != (undefined4 *)0x0) {
        *local_8 = local_4c;
      }
      local_8 = local_8 + 1;
      local_48 = local_48 + 1;
    }
    else {
      puVar8 = (undefined4 *)FUN_0045baf0(0x2c);
      if (puVar8 == (undefined4 *)0x0) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = local_18;
        puVar8[4] = 0;
        puVar8[5] = 0;
        puVar8[6] = 0;
        puVar8[7] = 0;
        puVar8[8] = 0xffffffff;
        *(undefined1 *)(puVar8 + 9) = 0;
        puVar8[10] = 0;
      }
      uVar17 = 0;
      local_4c = puVar8;
      while( true ) {
        iVar16 = *(int *)(*(int *)(param_2 + 4) + local_48 * 4);
        iVar6 = *(int *)(iVar16 + 0x10);
        if ((iVar6 == 0) || ((uint)(*(int *)(iVar16 + 0x14) - iVar6 >> 2) <= uVar17)) break;
        puVar2 = (undefined4 *)
                 (*(int *)(*(int *)(*(int *)(param_2 + 4) + local_48 * 4) + 0x10) + uVar17 * 4);
        iVar16 = puVar8[4];
        if ((iVar16 == 0) || ((uint)(puVar8[6] - iVar16 >> 2) <= (uint)(puVar8[5] - iVar16 >> 2))) {
          FUN_00831640(puVar8[5],1,puVar2);
          uVar17 = uVar17 + 1;
        }
        else {
          puVar3 = (undefined4 *)puVar8[5];
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = *puVar2;
          }
          uVar17 = uVar17 + 1;
          puVar8[5] = puVar3 + 1;
        }
      }
      if ((local_c == 0) || ((uint)(local_4 - local_c >> 2) <= (uint)((int)local_8 - local_c >> 2)))
      {
LAB_008338a8:
        FUN_00831640(local_8,1,&local_4c);
LAB_008338bd:
        local_48 = local_48 + 1;
      }
      else {
        if (local_8 != (undefined4 *)0x0) {
          *local_8 = puVar8;
        }
        local_8 = local_8 + 1;
        local_48 = local_48 + 1;
      }
    }
  }
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  FUN_00832840(local_10,local_20,param_5);
  if (*(int *)(param_3 + 4) != 0) {
    FUN_0045bb60(*(int *)(param_3 + 4));
  }
  iVar16 = local_1c;
  *(undefined4 *)(param_3 + 4) = 0;
  *(undefined4 *)(param_3 + 8) = 0;
  *(undefined4 *)(param_3 + 0xc) = 0;
  if (local_1c != 0) {
    uVar17 = (int)(local_18 - local_1c) >> 2;
    local_40 = uVar17;
    if (uVar17 != 0) {
      param_5 = (int *)FUN_0045baf0(8);
      if (param_5 == (int *)0x0) {
        param_5 = (int *)0x0;
      }
      else {
        iVar6 = *(int *)(local_34 + 0x10);
        param_5[1] = iVar6;
        iVar6 = FUN_0045baf0(iVar6 * 4);
        *param_5 = iVar6;
        iVar6 = 0;
        if (0 < param_5[1]) {
          do {
            *(undefined4 *)(*param_5 + iVar6 * 4) = 0xffffffff;
            iVar6 = iVar6 + 1;
          } while (iVar6 < param_5[1]);
        }
      }
      local_3c = 0;
      local_30 = 10000.0;
      uVar15 = 0;
      while (local_48 = uVar15, local_48 < uVar17) {
        local_2c = *(uint *)(iVar16 + local_48 * 4);
        local_24 = *(int **)(local_2c + 0x10);
        local_28 = 0;
        for (local_38 = (int *)0x0;
            (local_24 != (int *)0x0 &&
            (local_38 < (int *)(*(int *)(local_2c + 0x14) - (int)local_24 >> 2)));
            local_38 = (int *)((int)local_38 + 1)) {
          piVar1 = *(int **)(*(int *)(local_2c + 0x10) + (int)local_38 * 4);
          iVar16 = *piVar1;
          iVar6 = *(int *)((int)param_4 + 4);
          iVar9 = *(int *)(iVar6 + iVar16 * 4);
          iVar18 = piVar1[1];
          param_2 = 0;
          while (iVar9 != 0) {
            if (*(int *)(iVar9 + 0xc) == iVar16) {
              if (*(int *)(iVar9 + 0x10) == iVar18) goto LAB_00833a25;
              iVar9 = *(int *)(iVar9 + 0x14);
            }
            else {
              if (*(int *)(iVar9 + 0xc) == iVar18) goto LAB_00833a25;
              iVar9 = *(int *)(iVar9 + 0x18);
            }
          }
          iVar9 = 0;
          if (iVar16 != iVar18) {
LAB_00833a25:
            piVar10 = *(int **)(iVar9 + 4);
            if (piVar10 == piVar1) {
              piVar10 = *(int **)(iVar9 + 8);
            }
            if (piVar10 != (int *)0x0) {
              param_2 = 1;
            }
          }
          iVar9 = *(int *)(iVar6 + iVar18 * 4);
          iVar11 = piVar1[2];
          while (iVar9 != 0) {
            if (*(int *)(iVar9 + 0xc) == iVar18) {
              if (*(int *)(iVar9 + 0x10) == iVar11) goto LAB_00833a72;
              iVar9 = *(int *)(iVar9 + 0x14);
            }
            else {
              if (*(int *)(iVar9 + 0xc) == iVar11) goto LAB_00833a72;
              iVar9 = *(int *)(iVar9 + 0x18);
            }
          }
          iVar9 = 0;
          if (iVar18 != iVar11) {
LAB_00833a72:
            piVar10 = *(int **)(iVar9 + 4);
            if (piVar10 == piVar1) {
              piVar10 = *(int **)(iVar9 + 8);
            }
            if (piVar10 != (int *)0x0) {
              param_2 = param_2 + 1;
            }
          }
          iVar6 = *(int *)(iVar6 + iVar11 * 4);
          while (iVar6 != 0) {
            if (*(int *)(iVar6 + 0xc) == iVar11) {
              if (*(int *)(iVar6 + 0x10) == iVar16) goto LAB_00833ab2;
              iVar6 = *(int *)(iVar6 + 0x14);
            }
            else {
              if (*(int *)(iVar6 + 0xc) == iVar16) goto LAB_00833ab2;
              iVar6 = *(int *)(iVar6 + 0x18);
            }
          }
          iVar6 = 0;
          if (iVar11 != iVar16) {
LAB_00833ab2:
            piVar10 = *(int **)(iVar6 + 4);
            if (piVar10 == piVar1) {
              piVar10 = *(int **)(iVar6 + 8);
            }
            if (piVar10 != (int *)0x0) {
              param_2 = param_2 + 1;
            }
          }
          local_28 = local_28 + param_2;
          iVar16 = local_1c;
          uVar17 = local_40;
        }
        if (*(int *)(local_2c + 0x10) == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(local_2c + 0x14) - *(int *)(local_2c + 0x10) >> 2;
        }
        fVar7 = (float)iVar6;
        if (iVar6 < 0) {
          fVar7 = fVar7 + _DAT_008c40a0;
        }
        if (local_30 <= (float)(int)local_28 / fVar7) {
          uVar15 = local_48 + 1;
        }
        else {
          uVar15 = local_48 + 1;
          local_3c = local_48;
          local_30 = (float)(int)local_28 / fVar7;
        }
      }
      piVar1 = (int *)(iVar16 + local_3c * 4);
      FUN_008311b0(param_5,*(undefined4 *)(iVar16 + local_3c * 4));
      iVar6 = *(int *)(param_3 + 4);
      if ((iVar6 == 0) ||
         ((uint)(*(int *)(param_3 + 0xc) - iVar6 >> 2) <= (uint)(*(int *)(param_3 + 8) - iVar6 >> 2)
         )) {
        FUN_00831640(*(undefined4 *)(param_3 + 8),1,piVar1);
      }
      else {
        piVar10 = *(int **)(param_3 + 8);
        if (piVar10 != (int *)0x0) {
          *piVar10 = *piVar1;
        }
        *(int **)(param_3 + 8) = piVar10 + 1;
      }
      *(undefined1 *)(*piVar1 + 0x24) = 1;
      iVar6 = *(int *)(*piVar1 + 0x10);
      if (iVar6 == 0) {
        bVar4 = 0;
      }
      else {
        bVar4 = (byte)(*(int *)(*piVar1 + 0x14) - iVar6 >> 2);
      }
      bVar5 = (bool)(~bVar4 & 1);
LAB_00833bd0:
      param_4 = -1.0;
      uVar17 = 0;
      while (uVar15 = uVar17, local_28 = uVar15, uVar15 < local_40) {
        iVar16 = *(int *)(iVar16 + uVar15 * 4);
        if (*(char *)(iVar16 + 0x24) == '\0') {
          fVar20 = (float10)FUN_008312d0(param_5,iVar16);
          if (fVar20 <= (float10)param_4) {
            if (fVar20 < (float10)param_4) goto LAB_00833d3a;
            if (*(int *)(iVar16 + 0x10) == 0) {
              iVar6 = 0;
            }
            else {
              iVar6 = *(int *)(iVar16 + 0x14) - *(int *)(iVar16 + 0x10) >> 2;
            }
            piVar1 = *(int **)(iVar16 + 0x10);
            local_24 = (int *)*piVar1;
            iVar16 = *local_24;
            iVar9 = local_24[1];
            iVar18 = local_24[2];
            iVar11 = iVar16;
            if (1 < iVar6) {
              piVar10 = (int *)piVar1[1];
              iVar14 = *piVar10;
              iVar11 = iVar9;
              iVar13 = iVar16;
              if (((iVar16 == iVar14) || (iVar16 == piVar10[1])) ||
                 (iVar12 = iVar16, iVar16 == piVar10[2])) {
                if (((iVar9 == iVar14) || (iVar9 == piVar10[1])) || (iVar9 == piVar10[2])) {
                  if (((iVar18 == iVar14) || (iVar18 == piVar10[1])) ||
                     (iVar12 = iVar18, iVar18 == piVar10[2])) {
                    iVar12 = -1;
                  }
                  goto LAB_00833c99;
                }
              }
              else {
LAB_00833c99:
                if ((iVar12 != iVar9) && (iVar11 = iVar16, iVar13 = iVar9, iVar12 == iVar18)) {
                  iVar11 = iVar18;
                  iVar18 = iVar16;
                }
              }
              iVar9 = iVar13;
              if (2 < iVar6) {
                piVar1 = (int *)piVar1[2];
                iVar16 = *piVar1;
                if (((iVar11 == iVar16) || (iVar11 == piVar1[1])) ||
                   (iVar6 = -1, iVar11 == piVar1[2])) {
                  iVar6 = iVar11;
                }
                if ((((((iVar13 != iVar16) && (iVar13 != piVar1[1])) &&
                      (iVar14 = iVar6, iVar13 != piVar1[2])) || (iVar14 = iVar13, iVar6 == -1)) &&
                    (((iVar6 = iVar14, iVar18 == iVar16 || (iVar18 == piVar1[1])) ||
                     (iVar14 = -1, iVar18 == piVar1[2])))) && (iVar14 = iVar18, iVar6 == -1)) {
                  iVar14 = -1;
                  iVar6 = iVar18;
                }
                if ((iVar6 == iVar13) && (iVar14 == -1)) {
                  iVar9 = iVar18;
                }
              }
            }
            if (*local_24 == iVar11) {
              bVar19 = local_24[1] == iVar9;
            }
            else if (local_24[1] == iVar11) {
              bVar19 = local_24[2] == iVar9;
            }
            else {
              bVar19 = *local_24 == iVar9;
            }
            if (bVar5 == bVar19) {
              local_2c = local_28;
            }
            goto LAB_00833d3a;
          }
          param_4 = (float)fVar20;
          iVar16 = local_1c;
          uVar17 = uVar15 + 1;
          local_2c = uVar15;
        }
        else {
LAB_00833d3a:
          iVar16 = local_1c;
          uVar17 = local_28 + 1;
        }
      }
      if (param_4 != _DAT_008c41e8) {
        piVar1 = (int *)(iVar16 + local_2c * 4);
        *(undefined1 *)(*(int *)(iVar16 + local_2c * 4) + 0x24) = 1;
        FUN_008311b0(param_5,*piVar1);
        iVar6 = *(int *)(param_3 + 4);
        if ((iVar6 == 0) ||
           ((uint)(*(int *)(param_3 + 0xc) - iVar6 >> 2) <=
            (uint)(*(int *)(param_3 + 8) - iVar6 >> 2))) {
          FUN_00831640(*(undefined4 *)(param_3 + 8),1,piVar1);
        }
        else {
          piVar10 = *(int **)(param_3 + 8);
          if (piVar10 != (int *)0x0) {
            *piVar10 = *piVar1;
          }
          *(int **)(param_3 + 8) = piVar10 + 1;
        }
        iVar6 = *(int *)(*piVar1 + 0x10);
        if (iVar6 == 0) {
          uVar17 = 0;
        }
        else {
          uVar17 = *(int *)(*piVar1 + 0x14) - iVar6 >> 2;
        }
        if ((uVar17 & 1) != 0) {
          bVar5 = bVar5 == false;
        }
        goto LAB_00833bd0;
      }
      if (param_5 != (int *)0x0) {
        FUN_0045bb60(*param_5);
        *param_5 = 0;
        FUN_0045bb60(param_5);
      }
    }
    FUN_0045bb60(iVar16);
  }
  if (local_c != 0) {
    FUN_0045bb60(local_c);
  }
  return;
}


