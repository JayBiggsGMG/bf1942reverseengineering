// Function: FUN_005435c0
// Address: 005435c0


void __fastcall FUN_005435c0(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 *puVar9;
  
  iVar3 = (**(code **)(*DAT_0097d76c + 0x2c))();
  puVar1 = *(undefined4 **)(iVar3 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar9 = (undefined4 *)0x0;
  }
  else {
    puVar9 = (undefined4 *)*puVar1;
  }
  if (puVar9 != puVar1) {
    do {
      iVar4 = FUN_00406a20();
      if ((*(char *)(iVar4 + 0xa9) != '\0') &&
         (piVar2 = *(int **)(iVar4 + 0x98), piVar2 != (int *)0x0)) {
        if (piVar2[0x14] != 0) {
          iVar5 = FUN_00508de0();
          iVar6 = FUN_00508de0();
          if (iVar5 != iVar6) goto LAB_005436bd;
        }
        if ((*(int *)(iVar4 + 0xac) == param_1[0x48]) || (param_1[0x48] == 0)) {
          pfVar7 = (float *)(**(code **)(*piVar2 + 0x34))();
          pfVar8 = (float *)(**(code **)(*param_1 + 0x34))();
          if (SQRT((pfVar7[1] - pfVar8[1]) * (pfVar7[1] - pfVar8[1]) +
                   (*pfVar7 - *pfVar8) * (*pfVar7 - *pfVar8) +
                   (pfVar7[2] - pfVar8[2]) * (pfVar7[2] - pfVar8[2])) <=
              *(float *)(param_1[0x47] + 0x1e4)) {
            if (*(char *)((int)param_1 + 0x17d) != '\0') {
              FUN_00543210(piVar2);
            }
            if (*(char *)((int)param_1 + 0x17e) != '\0') {
              FUN_00542f90(piVar2);
            }
          }
        }
      }
LAB_005436bd:
      puVar9 = (undefined4 *)*puVar9;
    } while (puVar9 != *(undefined4 **)(iVar3 + 4));
  }
  return;
}


