/*
 * Program: BF1942_r.exe
 * Function: FUN_007f671b
 * Entry: 007f671b
 * Naming: address-based
 */


void FUN_007f671b(void)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*DAT_00d35240 + 4))();
  *(double *)(in_ECX + 8) = (double)fVar1;
  return;
}


