// Function: FUN_005b93d0
// Address: 005b93d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005b93d0(int param_1,undefined4 param_2,int *param_3)

{
  float fVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  float *pfVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  float10 fVar10;
  float10 fVar11;
  char cVar12;
  int iStack_20;
  float fStack_18;
  float fStack_14;
  int iStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar3 = (**(code **)(*DAT_0097d764 + 0x74))();
  iStack_10 = iVar3;
  FUN_0040fd50(0,0);
  iVar4 = *(int *)(param_1 + 4);
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  if (iVar4 != *(int *)(param_1 + 8)) {
    do {
      *(undefined1 *)(iVar4 + 0x28) = 0;
      *(undefined1 *)(iVar4 + 0x2a) = 0;
      iVar4 = iVar4 + 0x4c;
    } while (iVar4 != *(int *)(param_1 + 8));
  }
  FUN_005093c0(0x2000082);
  iVar4 = (**(code **)(*param_3 + 0x5c))();
  piStack_c = *(int **)(iVar4 + 0x30);
  uStack_8 = *(undefined4 *)(iVar4 + 0x34);
  uStack_4 = *(undefined4 *)(iVar4 + 0x38);
  (**(code **)(*DAT_0097d764 + 0x38))(&piStack_c,0x42480000,iVar3,&fStack_18);
  piVar8 = *(int **)(iVar3 + 4);
  if ((piVar8 != (int *)0x0) && ((int)*(int **)(iVar3 + 8) - (int)piVar8 >> 2 != 0)) {
    cVar12 = '\x01';
    iVar4 = 0;
    if (piVar8 != *(int **)(iVar3 + 8)) {
      do {
        puVar5 = *(undefined4 **)(param_1 + 4);
        piVar7 = (int *)*piVar8;
        puVar9 = puVar5;
        if (puVar5 != *(undefined4 **)(param_1 + 8)) {
          do {
            if (puVar9[4] == piVar7[0x12]) {
              if (*(char *)((int)puVar9 + 0x29) == '\0') goto LAB_005b9523;
              goto LAB_005b951f;
            }
            puVar9 = puVar9 + 0x13;
          } while (puVar9 != *(undefined4 **)(param_1 + 8));
        }
        if (cVar12 != '\0') {
          puVar9 = (undefined4 *)0x0;
          iVar3 = 0;
          if (puVar5 != *(undefined4 **)(param_1 + 8)) {
            do {
              if ((*(char *)(puVar5 + 10) == '\0') &&
                 ((puVar9 == (undefined4 *)0x0 || (iVar3 < *(int *)(param_1 + 0x30) - puVar5[5]))))
              {
                iVar3 = *(int *)(param_1 + 0x30) - puVar5[5];
                puVar9 = puVar5;
              }
              puVar5 = puVar5 + 0x13;
            } while (puVar5 != *(undefined4 **)(param_1 + 8));
          }
          if (puVar9 == (undefined4 *)0x0) {
            cVar12 = '\0';
          }
          else {
            puVar9[2] = piVar7;
            puVar9[4] = piVar7[0x12];
LAB_005b951f:
            *(undefined1 *)((int)puVar9 + 0x2a) = 1;
LAB_005b9523:
            pfVar6 = (float *)(**(code **)(*piVar7 + 0x34))();
            fStack_18 = pfVar6[1];
            fVar1 = *pfVar6;
            fStack_14 = pfVar6[2];
            fVar10 = (float10)(**(code **)(*piStack_c + 0x44))(fVar1,fStack_14);
            if (ABS((float10)fStack_18 - fVar10) <= (float10)_DAT_008dbe18) {
              iVar3 = (**(code **)(*piVar7 + 8))(DAT_008dcbe0);
              if (iVar3 != 0) {
                piVar7 = (int *)FUN_00508de0();
              }
              fVar11 = (float10)(**(code **)(*piVar7 + 0x44))();
              fVar10 = (float10)_DAT_00905d34;
              puVar9[6] = (float)(fVar11 * fVar10);
              if ((float10)_DAT_008c3e80 < fVar11 * fVar10) {
                puVar9[6] = 0x42c80000;
              }
              (**(code **)(*(int *)*puVar9 + 0x48))((float)puVar9[6] + (float)puVar9[6]);
              (**(code **)(*(int *)*puVar9 + 0x50))((float)puVar9[6] + (float)puVar9[6]);
              (**(code **)(*(int *)*puVar9 + 0x28))(puVar9[6]);
              (**(code **)(*(int *)*puVar9 + 0x30))((float)puVar9[6] * _DAT_008eaf04);
              if ((*(char *)((int)puVar9 + 0x2a) != '\0') ||
                 (fVar1 = (float)puVar9[7] - fVar1,
                 _DAT_00905d30 <
                 ((float)puVar9[8] - fStack_18) * ((float)puVar9[8] - fStack_18) +
                 fVar1 * fVar1 + ((float)puVar9[9] - fStack_14) * ((float)puVar9[9] - fStack_14))) {
                iVar4 = iVar4 + 1;
                *(undefined1 *)((int)puVar9 + 0x2a) = 1;
              }
              uVar2 = FUN_00804af0();
              *(undefined1 *)(puVar9 + 3) = uVar2;
              puVar9[5] = *(undefined4 *)(param_1 + 0x30);
              *(undefined1 *)(puVar9 + 10) = 1;
            }
            else {
              *(undefined1 *)((int)puVar9 + 0x2a) = 0;
            }
          }
        }
        piVar8 = piVar8 + 1;
      } while (piVar8 != *(int **)(iStack_20 + 8));
      if (0 < iVar4) {
        FUN_005b8fb0(piStack_c,uStack_8);
      }
    }
    FUN_005b8700(piStack_c,uStack_8);
  }
  return;
}


