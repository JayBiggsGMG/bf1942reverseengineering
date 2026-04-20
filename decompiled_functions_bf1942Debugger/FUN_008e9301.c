/*
 * Program: BF1942_r.exe
 * Function: FUN_008e9301
 * Entry: 008e9301
 * Naming: address-based
 */


undefined4 FUN_008e9301(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  float10 fVar4;
  float10 fVar5;
  
  if (((((*(int *)(in_ECX + 0xc) == 0) || (*(int *)(in_ECX + 0x10) == 0)) ||
       (*(int *)(in_ECX + 0x14) == 0)) ||
      ((*(int *)(in_ECX + 0x18) == 0 || (*(int *)(in_ECX + 0x1c) == 0)))) ||
     ((*(int *)(in_ECX + 0x20) == 0 ||
      ((*(int *)(in_ECX + 0x28) == 0 || (*(int **)(in_ECX + 0x2c) == (int *)0x0)))))) {
    return 0;
  }
  fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x2c) + 0x5c))(param_1);
  (**(code **)(**(int **)(in_ECX + 0x28) + 0x5c))(param_1);
  if (fVar4 == (float10)0.0) {
    (**(code **)(**(int **)(in_ECX + 0x2c) + 0x4c))(param_1,0);
    *(undefined4 *)(in_ECX + 0x30) = 0;
    *(undefined1 *)(in_ECX + 0x48) = 1;
    *(undefined4 *)(in_ECX + 0x34) = 0;
    *(undefined4 *)(in_ECX + 0x38) = 0;
    *(undefined4 *)(in_ECX + 0x3c) = 0;
    return 1;
  }
  if (*(char *)(in_ECX + 0x48) != '\0') {
    piVar2 = *(int **)(in_ECX + 0xc);
    fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x10) + 0x5c))(param_1);
    fVar5 = (float10)(**(code **)(*piVar2 + 0x5c))(param_1);
    *(float *)(in_ECX + 0x34) = (float)((float10)(float)fVar4 - fVar5);
    fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x18) + 0x5c))(param_1);
    fVar4 = fVar4 * (float10)*(float *)(in_ECX + 0x34);
    *(float *)(in_ECX + 0x38) = (float)fVar4;
    *(float *)(in_ECX + 0x3c) = (float)((float10)*(float *)(in_ECX + 0x34) - fVar4);
    fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x14) + 0x5c))(param_1);
    *(float *)(in_ECX + 0x40) = (float)((float10)*(float *)(in_ECX + 0x38) / fVar4);
    fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x1c) + 0x5c))(param_1);
    *(float *)(in_ECX + 0x44) = (float)((float10)*(float *)(in_ECX + 0x3c) / fVar4);
    fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x20) + 0x5c))(param_1);
    *(float *)(in_ECX + 0x24) = (float)fVar4;
    *(undefined1 *)(in_ECX + 0x48) = 0;
  }
  if (0.01 < *(float *)(in_ECX + 0x24)) {
    *(float *)(in_ECX + 0x24) = *(float *)(in_ECX + 0x24) - param_4;
    return 1;
  }
  *(float *)(in_ECX + 0x30) = param_4 + *(float *)(in_ECX + 0x30);
  fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x14) + 0x5c))(param_1);
  if (fVar4 <= (float10)*(float *)(in_ECX + 0x30)) {
    piVar2 = *(int **)(in_ECX + 0x14);
    fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x1c) + 0x5c))(param_1);
    fVar5 = (float10)(**(code **)(*piVar2 + 0x5c))(param_1);
    if (fVar5 + (float10)(float)fVar4 <= (float10)*(float *)(in_ECX + 0x30)) {
      iVar3 = **(int **)(in_ECX + 0xc);
      fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x10) + 0x5c))(param_1);
      (**(code **)(iVar3 + 0x4c))(param_1,(float)fVar4);
      fVar4 = (float10)0;
      iVar3 = **(int **)(in_ECX + 0x2c);
      goto LAB_008e9491;
    }
    fVar1 = *(float *)(in_ECX + 0x44);
  }
  else {
    fVar1 = *(float *)(in_ECX + 0x40);
  }
  fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0xc) + 0x5c))(param_1);
  fVar4 = fVar4 + (float10)(param_4 * fVar1);
  iVar3 = **(int **)(in_ECX + 0xc);
LAB_008e9491:
  (**(code **)(iVar3 + 0x4c))(param_1,(float)fVar4);
  return 1;
}


