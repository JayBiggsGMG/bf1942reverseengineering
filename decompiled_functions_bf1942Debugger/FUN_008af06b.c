/*
 * Program: BF1942_r.exe
 * Function: FUN_008af06b
 * Entry: 008af06b
 * Naming: address-based
 */


void FUN_008af06b(void)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*DAT_00d35240 + 4))();
  *(float *)(in_ECX + 0x18) = (float)fVar1;
  return;
}


