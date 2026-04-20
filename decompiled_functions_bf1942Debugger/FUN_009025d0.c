/*
 * Program: BF1942_r.exe
 * Function: FUN_009025d0
 * Entry: 009025d0
 * Naming: address-based
 */


float10 FUN_009025d0(undefined4 param_1)

{
  int in_ECX;
  float10 fVar1;
  undefined4 unaff_retaddr;
  
  if ((((*(int **)(in_ECX + 8) != (int *)0x0) && (*(int *)(in_ECX + 0xc) != 0)) &&
      (fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 8) + 0x5c))(param_1), fVar1 != (float10)0.0
      )) && (fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0xc) + 0x5c))(unaff_retaddr),
            fVar1 != (float10)0.0)) {
    return (float10)1.0;
  }
  return (float10)0.0;
}


