/*
 * Program: BF1942_r.exe
 * Function: FUN_0068f5f4
 * Entry: 0068f5f4
 * Naming: address-based
 */


void FUN_0068f5f4(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  undefined1 local_14 [8];
  float local_c;
  int local_8;
  
  FUN_0068d35a();
  piVar4 = *(int **)(param_1 + 4);
  if (piVar4 != *(int **)(param_1 + 8)) {
    do {
      local_8 = *piVar4;
      fVar1 = *(float *)(local_8 + 4) - *param_2;
      fVar3 = *(float *)(local_8 + 8) - param_2[1];
      fVar2 = *(float *)(local_8 + 0xc) - param_2[2];
      local_c = (fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1) -
                *(float *)(local_8 + 0x5c) * *(float *)(local_8 + 0x5c);
      if (local_c < 0.0) {
        local_c = 0.0;
      }
      FUN_0068da17(local_14,&local_c);
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(param_1 + 8));
  }
  FUN_0068e7b1();
  return;
}


