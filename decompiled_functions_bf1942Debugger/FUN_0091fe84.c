/*
 * Program: BF1942_r.exe
 * Function: FUN_0091fe84
 * Entry: 0091fe84
 * Naming: address-based
 */


void FUN_0091fe84(float *param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  float10 fVar4;
  
  uVar3 = 0;
  iVar1 = FUN_0091fbe6();
  if (iVar1 != 0) {
    do {
      fVar4 = (float10)(**(code **)(**(int **)(*(int *)(in_ECX + 8) + uVar3 * 4) + 0x14))();
      uVar3 = uVar3 + 1;
      *param_1 = (float)(fVar4 * (float10)*param_1);
      uVar2 = FUN_0091fbe6();
    } while (uVar3 < uVar2);
  }
  return;
}


