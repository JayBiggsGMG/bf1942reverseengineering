/*
 * Program: BF1942_r.exe
 * Function: FUN_005e592a
 * Entry: 005e592a
 * Naming: address-based
 */


int * FUN_005e592a(float *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  float *pfVar7;
  int in_ECX;
  int *local_10;
  float local_8;
  
  local_10 = (int *)0x0;
  piVar1 = *(int **)(in_ECX + 0xc);
  piVar2 = (int *)*piVar1;
  local_8 = 3.4028235e+38;
  while (piVar2 != piVar1) {
    piVar3 = (int *)piVar2[4];
    cVar5 = (**(code **)(*piVar3 + 0x14))(param_2);
    if (cVar5 == '\0') {
      piVar6 = (int *)(**(code **)(*piVar3 + 8))(0xc378);
      pfVar7 = (float *)(**(code **)(*piVar6 + 0x34))();
      fVar4 = (param_1[1] - pfVar7[1]) * (param_1[1] - pfVar7[1]) +
              (param_1[2] - pfVar7[2]) * (param_1[2] - pfVar7[2]) +
              (*param_1 - *pfVar7) * (*param_1 - *pfVar7);
      if (fVar4 < local_8) {
        local_10 = piVar3;
        local_8 = fVar4;
      }
    }
    FUN_005e53a6();
  }
  return local_10;
}


