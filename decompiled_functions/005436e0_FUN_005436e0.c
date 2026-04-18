// Function: FUN_005436e0
// Address: 005436e0


void __fastcall FUN_005436e0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  int *piVar8;
  
  iVar2 = (**(code **)(*DAT_0097d764 + 0x8c))();
  piVar8 = *(int **)(iVar2 + 4);
  piVar1 = (int *)*piVar8;
  while (piVar1 != piVar8) {
    piVar8 = (int *)piVar1[4];
    if (piVar8 == (int *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)(**(code **)(*piVar8 + 8))(DAT_008dcbe8);
    }
    if (piVar8[0x14] == 0) {
      piVar3 = (int *)FUN_00406840();
      iVar5 = param_1[0x48];
      iVar4 = (**(code **)(*piVar3 + 0x74))();
      if ((((iVar4 == iVar5) || (iVar5 == 0)) && ((int *)piVar8[0x13] != (int *)0x0)) &&
         (iVar5 = (**(code **)(*(int *)piVar8[0x13] + 0xc))(), iVar5 != DAT_008dcd10)) {
        pfVar6 = (float *)(**(code **)(*piVar8 + 0x34))();
        pfVar7 = (float *)(**(code **)(*param_1 + 0x34))();
        if (SQRT((pfVar6[1] - pfVar7[1]) * (pfVar6[1] - pfVar7[1]) +
                 (*pfVar6 - *pfVar7) * (*pfVar6 - *pfVar7) +
                 (pfVar6[2] - pfVar7[2]) * (pfVar6[2] - pfVar7[2])) <=
            *(float *)(param_1[0x47] + 0x1e4)) {
          if (*(char *)((int)param_1 + 0x17d) != '\0') {
            FUN_00543210(piVar8);
          }
          if ((char)param_1[0x5f] != '\0') {
            FUN_00543420(piVar8);
          }
        }
      }
    }
    FUN_00742f70();
    piVar8 = *(int **)(iVar2 + 4);
  }
  return;
}


