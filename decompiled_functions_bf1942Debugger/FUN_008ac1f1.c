/*
 * Program: BF1942_r.exe
 * Function: FUN_008ac1f1
 * Entry: 008ac1f1
 * Naming: address-based
 */


float10 FUN_008ac1f1(void)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(int *)(in_ECX + 0x30) == 0) {
    return (float10)0.0;
  }
  fVar1 = (float10)FUN_005ff177();
  return fVar1;
}


