/*
 * Program: BF1942_r.exe
 * Function: FUN_0091e54b
 * Entry: 0091e54b
 * Naming: address-based
 */


float10 FUN_0091e54b(float param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  float10 fVar3;
  
  iVar1 = *(int *)(*(int *)(in_ECX + 0x2c) + (int)param_1 * 4);
  if ((iVar1 != 0) && (fVar3 = (float10)FUN_00910b13(), fVar3 != (float10)0.0)) {
    if (*(float *)(iVar1 + 4) <= 1.0) {
      if (*(float *)(iVar1 + 4) < 0.0 != (*(float *)(iVar1 + 4) == 0.0)) {
        *(undefined4 *)(iVar1 + 4) = 0;
        goto LAB_0091e5c2;
      }
    }
    else {
      *(undefined4 *)(iVar1 + 4) = 0x3f800000;
    }
    fVar3 = (float10)FUN_00920416();
    param_1 = (float)fVar3;
    piVar2 = (int *)FUN_00920796(0);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))(&param_1);
    }
    return (float10)param_1;
  }
LAB_0091e5c2:
  return (float10)0.0;
}


