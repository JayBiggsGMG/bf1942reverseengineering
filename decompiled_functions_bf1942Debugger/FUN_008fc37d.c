/*
 * Program: BF1942_r.exe
 * Function: FUN_008fc37d
 * Entry: 008fc37d
 * Naming: address-based
 */


uint FUN_008fc37d(undefined4 param_1)

{
  uint in_EAX;
  int in_ECX;
  float10 fVar1;
  undefined4 unaff_retaddr;
  
  if (*(int **)(in_ECX + 4) == (int *)0x0) goto LAB_008fc3de;
  fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 4) + 0x5c))(param_1);
  fVar1 = fVar1 + (float10)*(float *)(in_ECX + 8);
  if (0.0 <= *(float *)(in_ECX + 8)) {
    if ((0.0 < *(float *)(in_ECX + 8)) && ((float10)*(float *)(in_ECX + 0xc) < fVar1))
    goto LAB_008fc3c9;
  }
  else if (fVar1 < (float10)*(float *)(in_ECX + 0xc)) {
LAB_008fc3c9:
    fVar1 = (float10)*(float *)(in_ECX + 0xc);
  }
  in_EAX = (**(code **)(**(int **)(in_ECX + 4) + 0x4c))(unaff_retaddr,(float)fVar1);
LAB_008fc3de:
  return in_EAX & 0xffffff00;
}


