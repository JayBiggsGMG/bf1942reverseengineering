/*
 * Program: BF1942_r.exe
 * Function: FUN_008ac5a6
 * Entry: 008ac5a6
 * Naming: address-based
 */


float10 FUN_008ac5a6(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  float10 fVar3;
  
  piVar2 = (int *)(**(code **)(**(int **)(in_ECX + 4) + 0x10))();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x24))(0xc422,0xc422);
  (**(code **)(*piVar2 + 0x38))();
  fVar3 = (float10)thunk_FUN_00428c37();
  fVar3 = (float10)thunk_FUN_004273e3((float)fVar3);
  iVar1 = *(int *)(in_ECX + 0x14);
  if ((float10)*(float *)(iVar1 + 8) <= fVar3) {
    return (float10)*(float *)(iVar1 + 0x1c);
  }
  fVar3 = fVar3 / (float10)*(float *)(iVar1 + 8);
  return (float10)*(float *)(iVar1 + 0x1c) * fVar3 +
         ((float10)1 - fVar3) * (float10)*(float *)(iVar1 + 0x20);
}


