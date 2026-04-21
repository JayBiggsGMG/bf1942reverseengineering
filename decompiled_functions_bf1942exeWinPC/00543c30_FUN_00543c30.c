// Function: FUN_00543c30
// Address: 00543c30


undefined4 __fastcall FUN_00543c30(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  
  piVar2 = (int *)FUN_00406a20();
  if ((piVar2[0x2b] != param_1[0x48]) && (param_1[0x48] != 0)) {
    return 0;
  }
  iVar10 = piVar2[0x26];
  iVar3 = (**(code **)(*piVar2 + 0x38))();
  if (iVar10 == iVar3) {
    if (*(char *)(param_1[0x47] + 0x1ed) != '\0') {
      piVar4 = (int *)(**(code **)(*piVar2 + 0x38))();
      pfVar5 = (float *)(**(code **)(*piVar4 + 0x34))();
      pfVar6 = (float *)(**(code **)(*param_1 + 0x34))();
      if (SQRT((*pfVar5 - *pfVar6) * (*pfVar5 - *pfVar6) +
               (pfVar5[1] - pfVar6[1]) * (pfVar5[1] - pfVar6[1]) +
               (pfVar5[2] - pfVar6[2]) * (pfVar5[2] - pfVar6[2])) <=
          *(float *)(param_1[0x47] + 0x1e4)) {
        (**(code **)(*piVar2 + 0x38))();
        piVar2 = (int *)FUN_00406840();
        if (piVar2 != (int *)0x0) {
          iVar3 = (**(code **)(*piVar2 + 0x58))();
          iVar10 = *(int *)(iVar3 + 4);
          if (iVar10 != *(int *)(iVar3 + 8)) {
            do {
              for (uVar11 = 0;
                  (param_1[0x4a] != 0 && (uVar11 < (uint)(param_1[0x4b] - param_1[0x4a] >> 2)));
                  uVar11 = uVar11 + 1) {
                iVar8 = *(int *)(param_1[0x47] + 500);
                iVar7 = FUN_005396b0();
                if (iVar7 == *(int *)(iVar8 + uVar11 * 4)) {
                  return 1;
                }
              }
              iVar10 = iVar10 + 4;
            } while (iVar10 != *(int *)(iVar3 + 8));
            return 0;
          }
        }
      }
    }
  }
  else {
    if (*(char *)(param_1[0x47] + 0x1ec) == '\x01') {
      (**(code **)(*piVar2 + 0x38))();
      piVar4 = (int *)FUN_00508de0();
      pfVar5 = (float *)(**(code **)(*piVar4 + 0x34))();
      pfVar6 = (float *)(**(code **)(*param_1 + 0x34))();
      if (*(float *)(param_1[0x47] + 0x1e4) <
          SQRT((*pfVar5 - *pfVar6) * (*pfVar5 - *pfVar6) +
               (pfVar5[1] - pfVar6[1]) * (pfVar5[1] - pfVar6[1]) +
               (pfVar5[2] - pfVar6[2]) * (pfVar5[2] - pfVar6[2]))) {
        return 0;
      }
      iVar10 = (**(code **)(*piVar2 + 0x38))();
      if (iVar10 != 0) {
        (**(code **)(*piVar2 + 0x38))();
        piVar4 = (int *)FUN_00406840();
        if (piVar4 != (int *)0x0) {
          if (*(int *)(iVar10 + 0x50) == 0) {
            iVar10 = (**(code **)(*piVar4 + 0x40))();
            piVar4 = *(int **)(iVar10 + 4);
            piVar1 = (int *)*piVar4;
            while (piVar1 != piVar4) {
              iVar8 = (**(code **)(*(int *)piVar1[4] + 0x58))();
              iVar3 = *(int *)(iVar8 + 4);
              if (iVar3 != *(int *)(iVar8 + 8)) {
                do {
                  for (uVar11 = 0;
                      (param_1[0x4a] != 0 && (uVar11 < (uint)(param_1[0x4b] - param_1[0x4a] >> 2)));
                      uVar11 = uVar11 + 1) {
                    iVar7 = *(int *)(param_1[0x47] + 500);
                    iVar9 = FUN_005396b0();
                    if (iVar9 == *(int *)(iVar7 + uVar11 * 4)) {
                      return 1;
                    }
                  }
                  iVar3 = iVar3 + 4;
                } while (iVar3 != *(int *)(iVar8 + 8));
              }
              FUN_00742f70();
              piVar4 = *(int **)(iVar10 + 4);
            }
          }
          else {
            iVar3 = (**(code **)(*piVar4 + 0x58))();
            iVar10 = *(int *)(iVar3 + 4);
            if (iVar10 != *(int *)(iVar3 + 8)) {
              do {
                for (uVar11 = 0;
                    (param_1[0x4a] != 0 && (uVar11 < (uint)(param_1[0x4b] - param_1[0x4a] >> 2)));
                    uVar11 = uVar11 + 1) {
                  iVar8 = *(int *)(param_1[0x47] + 500);
                  iVar7 = FUN_005396b0();
                  if (iVar7 == *(int *)(iVar8 + uVar11 * 4)) {
                    return 1;
                  }
                }
                iVar10 = iVar10 + 4;
              } while (iVar10 != *(int *)(iVar3 + 8));
            }
          }
        }
      }
    }
    if (*(char *)(param_1[0x47] + 0x1ed) == '\x01') {
      iVar10 = FUN_00508de0();
      iVar3 = FUN_00508de0();
      if (iVar10 == iVar3) {
        pfVar5 = (float *)(**(code **)(*(int *)piVar2[0x26] + 0x34))();
        pfVar6 = (float *)(**(code **)(*param_1 + 0x34))();
        if ((SQRT((*pfVar5 - *pfVar6) * (*pfVar5 - *pfVar6) +
                  (pfVar5[1] - pfVar6[1]) * (pfVar5[1] - pfVar6[1]) +
                  (pfVar5[2] - pfVar6[2]) * (pfVar5[2] - pfVar6[2])) <=
             *(float *)(param_1[0x47] + 0x1e4)) &&
           (piVar2 = (int *)FUN_00406840(), piVar2 != (int *)0x0)) {
          iVar3 = (**(code **)(*piVar2 + 0x58))();
          iVar10 = *(int *)(iVar3 + 4);
          if (iVar10 != *(int *)(iVar3 + 8)) {
            do {
              for (uVar11 = 0;
                  (param_1[0x4a] != 0 && (uVar11 < (uint)(param_1[0x4b] - param_1[0x4a] >> 2)));
                  uVar11 = uVar11 + 1) {
                iVar8 = *(int *)(param_1[0x47] + 500);
                iVar7 = FUN_005396b0();
                if (iVar7 == *(int *)(iVar8 + uVar11 * 4)) {
                  return 1;
                }
              }
              iVar10 = iVar10 + 4;
            } while (iVar10 != *(int *)(iVar3 + 8));
          }
        }
      }
    }
  }
  return 0;
}


