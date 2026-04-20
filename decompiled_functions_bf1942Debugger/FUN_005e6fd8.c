/*
 * Program: BF1942_r.exe
 * Function: FUN_005e6fd8
 * Entry: 005e6fd8
 * Naming: address-based
 */


int * FUN_005e6fd8(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  int *local_c;
  int local_8;
  
  piVar4 = param_1;
  fVar1 = (float)param_1[6] - **(float **)(in_ECX + 0x14);
  fVar3 = (float)param_1[8] - (*(float **)(in_ECX + 0x14))[2];
  fVar2 = *(float *)(in_ECX + 0x18) + (float)param_1[9];
  if (fVar1 * fVar1 + fVar3 * fVar3 <= fVar2 * fVar2) {
    piVar6 = param_1 + 2;
    if ((*piVar6 == 0) || ((float)param_1[9] <= *(float *)(in_ECX + 0x18))) {
      FUN_005e688e(in_ECX + 0x10);
      local_8 = 0;
      if ((undefined4 *)param_1[0xb] != (undefined4 *)0x0) {
        local_8 = *(undefined4 *)param_1[0xb];
      }
      local_c = param_1;
      FUN_005e6e5c(&local_c);
      *param_1 = *param_1 + 1;
      param_1 = (int *)0x1;
    }
    else {
      param_1 = (int *)0x0;
      local_8 = 4;
      do {
        iVar5 = FUN_005e6fd8(*piVar6);
        param_1 = (int *)((int)param_1 + iVar5);
        piVar6 = piVar6 + 1;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
      *piVar4 = *piVar4 + (int)param_1;
    }
  }
  else {
    param_1 = (int *)0x0;
  }
  return param_1;
}


