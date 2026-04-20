/*
 * Program: BF1942_r.exe
 * Function: FUN_008b0964
 * Entry: 008b0964
 * Naming: address-based
 */


void FUN_008b0964(float param_1)

{
  int in_ECX;
  int *piVar1;
  int iVar2;
  float10 fVar3;
  
  if (*(float *)(in_ECX + 0x1c) + *(float *)(in_ECX + 8) < param_1) {
    if (((*(uint *)(in_ECX + 0x10) >> 3 & 1) != 0) &&
       (piVar1 = *(int **)(in_ECX + 0x24), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 8))(param_1);
      fVar3 = (float10)(**(code **)(*piVar1 + 0x10))();
      FUN_008ae4e4((float)fVar3);
    }
    piVar1 = (int *)(in_ECX + 0x24);
    iVar2 = 6;
    do {
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 8))(param_1);
      }
      piVar1 = piVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


