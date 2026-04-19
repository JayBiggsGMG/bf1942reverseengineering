// Function: FUN_0056b2c0
// Address: 0056b2c0


void __thiscall FUN_0056b2c0(int param_1,int *param_2)

{
  int *piVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  char cVar7;
  int iVar8;
  int *piVar9;
  float10 fVar10;
  
  piVar6 = param_2;
  fVar3 = (float)param_2[6] - **(float **)(param_1 + 0x14);
  fVar5 = (float)param_2[8] - (*(float **)(param_1 + 0x14))[2];
  fVar4 = (float)param_2[9] + *(float *)(param_1 + 0x18);
  if (fVar3 * fVar3 + fVar5 * fVar5 <= fVar4 * fVar4) {
    if ((undefined4 *)param_2[0xb] == (undefined4 *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = *(int **)param_2[0xb];
    }
    if (piVar9 != (int *)param_2[0xb]) {
      do {
        if (*(int *)(piVar9[2] + 0x10) != *(int *)(param_1 + 0x70)) {
          *(int *)(piVar9[2] + 0x10) = *(int *)(param_1 + 0x70);
          piVar1 = *(int **)(piVar9[2] + 0xc);
          if ((*(undefined4 **)(param_1 + 0x28) == (undefined4 *)0x0) ||
             (cVar7 = (**(code **)**(undefined4 **)(param_1 + 0x28))(piVar1), cVar7 != '\0')) {
            iVar8 = (**(code **)(*piVar1 + 0x3c))();
            pfVar2 = *(float **)(param_1 + 0x14);
            fVar3 = *(float *)(iVar8 + 0x30) - *pfVar2;
            fVar4 = *(float *)(iVar8 + 0x34) - pfVar2[1];
            fVar5 = *(float *)(iVar8 + 0x38) - pfVar2[2];
            fVar10 = (float10)(**(code **)(*piVar1 + 0x44))();
            fVar10 = fVar10 + (float10)*(float *)(param_1 + 0x18);
            if ((float10)fVar3 * (float10)fVar3 +
                (float10)fVar4 * (float10)fVar4 + (float10)fVar5 * (float10)fVar5 < fVar10 * fVar10)
            {
              param_2 = piVar1;
              FUN_00748870(&param_2);
            }
          }
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)piVar6[0xb]);
    }
    piVar9 = piVar6 + 2;
    if (piVar6[2] != 0) {
      iVar8 = 4;
      do {
        if (*(int *)*piVar9 != 0) {
          FUN_0056b2c0((int *)*piVar9);
        }
        piVar9 = piVar9 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
  }
  return;
}


