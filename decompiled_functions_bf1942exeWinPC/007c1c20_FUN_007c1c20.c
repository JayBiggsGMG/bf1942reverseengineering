// Function: FUN_007c1c20
// Address: 007c1c20


void __thiscall FUN_007c1c20(int param_1,undefined4 param_2)

{
  float *pfVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int *local_54;
  uint local_50;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  piVar11 = *(int **)(param_1 + 4);
  piVar3 = (int *)*piVar11;
  while (piVar3 != piVar11) {
    iVar4 = piVar3[4];
    iVar12 = *(int *)(iVar4 + 0x14);
    if ((iVar12 != 0) && (2 < (uint)((*(int *)(iVar4 + 0x18) - iVar12) / 0xc))) {
      FUN_007c1710();
    }
    FUN_00742f70();
    piVar11 = *(int **)(param_1 + 4);
  }
  piVar11 = (int *)**(int **)(param_1 + 4);
  local_54 = piVar11;
  if (piVar11 != *(int **)(param_1 + 4)) {
    do {
      iVar4 = piVar11[4];
      if ((*(int *)(iVar4 + 0x14) != 0) &&
         (2 < (uint)((*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x14)) / 0xc))) {
        for (local_50 = 0;
            (iVar12 = *(int *)(iVar4 + 4), iVar12 != 0 &&
            (local_50 < (uint)(*(int *)(iVar4 + 8) - iVar12 >> 2))); local_50 = local_50 + 1) {
          pfVar8 = (float *)(**(code **)(**(int **)(iVar12 + local_50 * 4) + 0x3c))();
          pfVar5 = *(float **)(iVar4 + 0x14);
          iVar12 = 0x18;
          fStack_c = *pfVar5 * pfVar8[2] + pfVar8[6] * pfVar5[1] + pfVar8[10] * pfVar5[2] +
                     pfVar8[0xe];
          fStack_10 = *pfVar5 * pfVar8[1] + pfVar5[1] * pfVar8[5] + pfVar5[2] * pfVar8[9] +
                      pfVar8[0xd];
          fStack_14 = pfVar8[4] * pfVar5[1] + pfVar5[2] * pfVar8[8] + *pfVar8 * *pfVar5 +
                      pfVar8[0xc];
          fStack_18 = pfVar5[3] * pfVar8[2] + pfVar8[6] * pfVar5[4] + pfVar8[10] * pfVar5[5] +
                      pfVar8[0xe];
          fStack_1c = pfVar5[4] * pfVar8[5] + pfVar5[5] * pfVar8[9] + pfVar5[3] * pfVar8[1] +
                      pfVar8[0xd];
          fStack_20 = pfVar8[4] * pfVar5[4] + pfVar8[8] * pfVar5[5] + *pfVar8 * pfVar5[3] +
                      pfVar8[0xc];
          for (uVar10 = 2;
              (iVar6 = *(int *)(iVar4 + 0x14), iVar6 != 0 &&
              (uVar10 < (uint)((*(int *)(iVar4 + 0x18) - iVar6) / 0xc))); uVar10 = uVar10 + 1) {
            pfVar5 = (float *)(iVar12 + 8 + iVar6);
            pfVar1 = (float *)(iVar12 + 4 + iVar6);
            fStack_24 = pfVar8[6] * *pfVar1 +
                        pfVar8[10] * *pfVar5 + *(float *)(iVar12 + iVar6) * pfVar8[2] + pfVar8[0xe];
            fStack_28 = *pfVar1 * pfVar8[5] +
                        *pfVar5 * pfVar8[9] + *(float *)(iVar12 + iVar6) * pfVar8[1] + pfVar8[0xd];
            fStack_2c = pfVar8[4] * *pfVar1 +
                        pfVar8[8] * *pfVar5 + *pfVar8 * *(float *)(iVar12 + iVar6) + pfVar8[0xc];
            puVar9 = (undefined4 *)FUN_0040caf0(0);
            uStack_44 = *puVar9;
            puVar9 = (undefined4 *)FUN_0040caf0(2);
            uStack_40 = *puVar9;
            puVar9 = (undefined4 *)FUN_0040caf0(0);
            uStack_3c = *puVar9;
            puVar9 = (undefined4 *)FUN_0040caf0(2);
            uStack_38 = *puVar9;
            puVar9 = (undefined4 *)FUN_0040caf0(0);
            uStack_34 = *puVar9;
            puVar9 = (undefined4 *)FUN_0040caf0(2);
            uStack_30 = *puVar9;
            FUN_007c0310(&uStack_44,param_2,0);
            fStack_20 = fStack_2c;
            fStack_1c = fStack_28;
            fStack_18 = fStack_24;
            iVar12 = iVar12 + 0xc;
          }
          piVar11 = local_54;
        }
      }
      if (*(char *)((int)piVar11 + 0x15) == '\0') {
        piVar3 = (int *)piVar11[2];
        if (*(char *)((int)piVar3 + 0x15) == '\0') {
          cVar2 = *(char *)(*piVar3 + 0x15);
          piVar11 = piVar3;
          piVar3 = (int *)*piVar3;
          while (local_54 = piVar11, cVar2 == '\0') {
            cVar2 = *(char *)(*piVar3 + 0x15);
            piVar11 = piVar3;
            piVar3 = (int *)*piVar3;
          }
        }
        else {
          cVar2 = *(char *)(piVar11[1] + 0x15);
          piVar7 = (int *)piVar11[1];
          piVar3 = piVar11;
          while ((piVar11 = piVar7, local_54 = piVar11, cVar2 == '\0' &&
                 (piVar3 == (int *)piVar11[2]))) {
            cVar2 = *(char *)(piVar11[1] + 0x15);
            piVar7 = (int *)piVar11[1];
            piVar3 = piVar11;
          }
        }
      }
    } while (piVar11 != *(int **)(param_1 + 4));
  }
  return;
}


