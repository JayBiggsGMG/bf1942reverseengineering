/*
 * Program: BF1942_r.exe
 * Function: FUN_00903c07
 * Entry: 00903c07
 * Naming: address-based
 */


undefined4 FUN_00903c07(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  float fVar1;
  undefined4 uVar2;
  int in_ECX;
  float10 fVar3;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 1;
  }
  if ((*(int **)(in_ECX + 8) == (int *)0x0) ||
     (fVar3 = (float10)(**(code **)(**(int **)(in_ECX + 8) + 0x5c))(param_1), fVar3 != (float10)0.0)
     ) {
    if ((1.0 <= *(float *)(in_ECX + 0x14)) ||
       ((*(float *)(in_ECX + 0xc) != 0.0 &&
        (fVar1 = param_4 / *(float *)(in_ECX + 0xc) + *(float *)(in_ECX + 0x14),
        *(float *)(in_ECX + 0x14) = fVar1, fVar1 <= 1.0)))) goto LAB_00903cae;
    uVar2 = 0x3f800000;
  }
  else {
    if ((*(float *)(in_ECX + 0x14) <= 0.0) ||
       ((*(float *)(in_ECX + 0x10) != 0.0 &&
        (fVar1 = *(float *)(in_ECX + 0x14) - param_4 / *(float *)(in_ECX + 0x10),
        *(float *)(in_ECX + 0x14) = fVar1, 0.0 <= fVar1)))) goto LAB_00903cae;
    uVar2 = 0;
  }
  *(undefined4 *)(in_ECX + 0x14) = uVar2;
LAB_00903cae:
  if (*(float *)(in_ECX + 0x14) == 0.0) {
    return 1;
  }
  uVar2 = (**(code **)(**(int **)(in_ECX + 4) + 0x58))(param_1,param_2,param_3,param_4);
  return uVar2;
}


