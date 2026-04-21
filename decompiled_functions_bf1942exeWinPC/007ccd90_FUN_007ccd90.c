// Function: FUN_007ccd90
// Address: 007ccd90


uint __thiscall FUN_007ccd90(int param_1,int *param_2,char param_3,char *param_4,double *param_5)

{
  double dVar1;
  int *piVar2;
  bool bVar3;
  bool bVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined3 uVar10;
  int iVar9;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  int *piVar15;
  int *piVar16;
  float10 fVar17;
  float10 fVar18;
  char local_19;
  int iStack_14;
  
  piVar5 = DAT_00a89fb0;
  *param_4 = '\0';
  local_19 = '\0';
  fVar17 = (float10)(**(code **)(*piVar5 + 0xc))();
  dVar1 = *param_5;
  if (param_3 == '\0') {
    uVar6 = (**(code **)(*param_2 + 4))();
    *(undefined4 *)(param_1 + 0x880) = uVar6;
    FUN_007ccb30();
    *(undefined1 *)(param_1 + 0x74) = 1;
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    iVar7 = FUN_007ccd20();
    *(int *)(param_1 + 0x68) = iVar7;
    *(undefined4 *)(iVar7 + 0xc) = 0;
    (**(code **)(**(int **)(param_1 + 0x880) + 0x1c))(*(undefined4 *)(param_1 + 0x68));
    *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x18) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x10) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x1c) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x2c) = 0;
    iVar7 = FUN_007ccd20();
    *(int *)(param_1 + 100) = iVar7;
    *(undefined4 *)(iVar7 + 0xc) = 0;
    (**(code **)(**(int **)(param_1 + 0x880) + 0x18))(*(undefined4 *)(param_1 + 100));
    *(undefined4 *)(*(int *)(param_1 + 100) + 0x18) = 0;
    uVar6 = (**(code **)(**(int **)(param_1 + 0x880) + 8))(*(undefined4 *)(param_1 + 100));
    *(undefined4 *)(*(int *)(param_1 + 100) + 0x10) = uVar6;
    iVar7 = *(int *)(param_1 + 100);
    *(int *)(iVar7 + 0x1c) = *(int *)(iVar7 + 0x18) + *(int *)(iVar7 + 0x10);
    *(undefined4 *)(*(int *)(param_1 + 100) + 0x2c) = 0;
    iVar7 = *(int *)(*(int *)(param_1 + 0x880) + 0x14);
    *(int *)(param_1 + 0x6c) = iVar7;
    if (*(int *)(param_1 + 0x5c) < iVar7) {
      *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x5c);
    }
    iVar7 = *(int *)(*(int *)(param_1 + 0x880) + 0x10);
    iVar8 = 0;
    *(int *)(param_1 + 0x70) = iVar7;
    if (0 < iVar7) {
      puVar11 = (undefined4 *)(param_1 + 0x80);
      do {
        *puVar11 = 0;
        iVar8 = iVar8 + 1;
        puVar11 = puVar11 + 1;
      } while (iVar8 < *(int *)(param_1 + 0x70));
    }
    piVar15 = *(int **)(param_1 + 100);
    uVar12 = (piVar15[2] * 0x1f + *piVar15 * 0x11) % *(int *)(param_1 + 0x58);
    uVar13 = (int)uVar12 >> 0x1f;
    iVar7 = (uVar12 ^ uVar13) - uVar13;
    piVar15[10] = *(int *)(*(int *)(param_1 + 0x24) + iVar7 * 4);
    *(int **)(*(int *)(param_1 + 0x24) + iVar7 * 4) = piVar15;
    FUN_007cca40(piVar15);
  }
  param_2 = *(int **)(param_1 + 100);
  while( true ) {
    iVar7 = 0;
    fVar18 = (float10)(**(code **)(*piVar5 + 0xc))();
    bVar3 = fVar18 < (float10)(double)(fVar17 + (float10)dVar1);
    uVar12 = 0;
    *param_4 = bVar3;
    if (((!bVar3) || (iVar8 = *(int *)(param_1 + 4), iVar8 == 0)) ||
       (uVar12 = *(int *)(param_1 + 8) - iVar8 >> 2, uVar12 < 2)) break;
    uVar12 = *(int *)(param_1 + 0x6c) - 1;
    *(uint *)(param_1 + 0x6c) = uVar12;
    if ((int)uVar12 < 1) break;
    param_2 = *(int **)(iVar8 + 4);
    FUN_007cc9e0();
    uVar12 = (**(code **)(**(int **)(param_1 + 0x880) + 0x10))(param_2);
    local_19 = (char)uVar12;
    if (local_19 != '\0') break;
    param_5 = (double *)0x0;
    puVar14 = (uint *)(param_1 + 0x80);
    while (iVar7 < *(int *)(param_1 + 0x70)) {
      if (*puVar14 == 0) {
        uVar12 = FUN_007ccd20();
        *puVar14 = uVar12;
        if (uVar12 == 0) {
          param_5 = (double *)0x1;
        }
      }
      uVar12 = CONCAT31((int3)(uVar12 >> 8),(char)param_5);
      iVar7 = iVar7 + 1;
      puVar14 = puVar14 + 1;
      if ((char)param_5 != '\0') goto LAB_007ccf80;
    }
    iVar7 = (**(code **)(**(int **)(param_1 + 0x880) + 0xc))(param_2,param_1 + 0x80,param_1 + 0x480)
    ;
    *(int *)(param_1 + 0x70) = iVar7;
    iStack_14 = 0;
    if (0 < iVar7) {
      piVar15 = (int *)(param_1 + 0x80);
      do {
        iVar9 = FUN_00804af0();
        piVar2 = (int *)*piVar15;
        iVar7 = *piVar2;
        iVar8 = piVar2[2];
        uVar12 = (iVar8 * 0x1f + iVar7 * 0x11) % *(int *)(param_1 + 0x58);
        uVar13 = (int)uVar12 >> 0x1f;
        for (piVar16 = *(int **)(*(int *)(param_1 + 0x24) + ((uVar12 ^ uVar13) - uVar13) * 4);
            piVar16 != (int *)0x0; piVar16 = (int *)piVar16[10]) {
          if (((*piVar16 == iVar7) && (piVar16[2] == iVar8)) && (piVar16[3] == piVar2[3])) {
            bVar3 = true;
            bVar4 = false;
            goto LAB_007cd0b7;
          }
        }
        uVar12 = (iVar8 * 0x1f + iVar7 * 0x11) % *(int *)(param_1 + 0x58);
        uVar13 = (int)uVar12 >> 0x1f;
        for (piVar16 = *(int **)(*(int *)(param_1 + 0x2c) + ((uVar12 ^ uVar13) - uVar13) * 4);
            piVar16 != (int *)0x0; piVar16 = (int *)piVar16[10]) {
          if (((*piVar16 == iVar7) && (piVar16[2] == iVar8)) && (piVar16[3] == piVar2[3])) {
            bVar4 = true;
            goto LAB_007cd0b1;
          }
        }
        bVar4 = false;
        piVar16 = piVar2;
LAB_007cd0b1:
        bVar3 = false;
LAB_007cd0b7:
        *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
        *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + iVar9;
        iVar9 = param_2[6] + iVar9;
        if (((!bVar3) && (!bVar4)) || (iVar9 <= piVar16[6])) {
          piVar16[0xb] = (int)param_2;
          param_2[0xc] = (int)piVar16;
          piVar16[6] = iVar9;
          iVar7 = *(int *)(*piVar15 + 0x10);
          piVar16[4] = iVar7;
          piVar16[7] = iVar7 + iVar9;
          piVar16[3] = *(int *)(*piVar15 + 0xc);
          if (bVar3) {
            if (bVar4) goto LAB_007cd132;
LAB_007cd13e:
            if (bVar3) {
              if (!bVar4) {
                FUN_007cc720(piVar16);
              }
              goto LAB_007cd185;
            }
          }
          else {
            if (bVar4) {
LAB_007cd132:
              FUN_007cc410(piVar16);
              goto LAB_007cd13e;
            }
            *piVar15 = 0;
          }
          uVar12 = (piVar16[2] * 0x1f + *piVar16 * 0x11) % *(int *)(param_1 + 0x58);
          uVar13 = (int)uVar12 >> 0x1f;
          iVar7 = (uVar12 ^ uVar13) - uVar13;
          piVar16[10] = *(int *)(*(int *)(param_1 + 0x24) + iVar7 * 4);
          *(int **)(*(int *)(param_1 + 0x24) + iVar7 * 4) = piVar16;
          FUN_007cca40(piVar16);
        }
LAB_007cd185:
        iStack_14 = iStack_14 + 1;
        piVar15 = piVar15 + 1;
      } while (iStack_14 < *(int *)(param_1 + 0x70));
    }
    param_2[9] = *(int *)(param_1 + 0x28);
    if (*(int *)(param_1 + 0x28) != 0) {
      *(int **)(*(int *)(param_1 + 0x28) + 0x20) = param_2;
    }
    *(int **)(param_1 + 0x28) = param_2;
    uVar12 = (param_2[2] * 0x1f + *param_2 * 0x11) % *(int *)(param_1 + 0x58);
    uVar13 = (int)uVar12 >> 0x1f;
    iVar7 = (uVar12 ^ uVar13) - uVar13;
    param_2[10] = *(int *)(*(int *)(param_1 + 0x2c) + iVar7 * 4);
    *(int **)(*(int *)(param_1 + 0x2c) + iVar7 * 4) = param_2;
  }
LAB_007ccf80:
  uVar10 = (undefined3)(uVar12 >> 8);
  *param_4 = *param_4 == '\0';
  *(int **)(param_1 + 0x60) = param_2;
  if (*param_4 == '\0') {
    if (*(undefined4 **)(param_1 + 0x880) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x880))(1);
    }
    *(undefined4 *)(param_1 + 0x880) = 0;
    uVar6 = (**(code **)(*DAT_00a89cd8 + 0xcc))();
    uVar10 = (undefined3)((uint)uVar6 >> 8);
    if (local_19 == '\0') {
      if (*(int *)(param_1 + 0x30) == *(int *)(param_1 + 0x5c)) {
        (**(code **)(*DAT_00a89cd8 + 0xcc))();
      }
      if (*(int *)(param_1 + 0x6c) == 0) {
        (**(code **)(*DAT_00a89cd8 + 0xcc))();
      }
      if ((char)param_5 != '\0') {
        (**(code **)(*DAT_00a89cd8 + 0xcc))();
      }
      uVar12 = FUN_007ccb30();
      return uVar12 & 0xffffff00;
    }
  }
  return CONCAT31(uVar10,1);
}


