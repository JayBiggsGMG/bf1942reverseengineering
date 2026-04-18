// Function: FUN_00543a50
// Address: 00543a50


undefined4 __fastcall FUN_00543a50(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  
  piVar2 = (int *)FUN_00406a20();
  if (*(char *)(param_1[0x47] + 0x1ec) == '\0') {
    return 0;
  }
  iVar1 = piVar2[0x26];
  iVar3 = (**(code **)(*piVar2 + 0x38))();
  if ((iVar1 != iVar3) && ((piVar2[0x2b] == param_1[0x48] || (param_1[0x48] == 0)))) {
    piVar4 = (int *)(**(code **)(*piVar2 + 0x38))();
    pfVar5 = (float *)(**(code **)(*piVar4 + 0x34))();
    pfVar6 = (float *)(**(code **)(*param_1 + 0x34))();
    if (SQRT((*pfVar5 - *pfVar6) * (*pfVar5 - *pfVar6) +
             (pfVar5[1] - pfVar6[1]) * (pfVar5[1] - pfVar6[1]) +
             (pfVar5[2] - pfVar6[2]) * (pfVar5[2] - pfVar6[2])) <= *(float *)(param_1[0x47] + 0x1e4)
       ) {
      for (uVar7 = 0; (param_1[0x57] != 0 && (uVar7 < (uint)(param_1[0x58] - param_1[0x57] >> 2)));
          uVar7 = uVar7 + 1) {
        iVar3 = (**(code **)(*piVar2 + 0x38))();
        iVar1 = param_1[0x5b];
        iVar3 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0x1c))();
        if (iVar3 == *(int *)(iVar1 + uVar7 * 4)) {
          return 1;
        }
      }
    }
  }
  return 0;
}


