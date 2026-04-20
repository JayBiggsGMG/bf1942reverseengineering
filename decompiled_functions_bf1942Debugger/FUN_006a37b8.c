/*
 * Program: BF1942_r.exe
 * Function: FUN_006a37b8
 * Entry: 006a37b8
 * Naming: address-based
 */


void FUN_006a37b8(float param_1)

{
  int iVar1;
  int *in_ECX;
  float *in_EDX;
  
  *in_EDX = param_1 * 100.0;
  iVar1 = FUN_00921ea8();
  *in_ECX = iVar1;
  *in_EDX = *in_EDX - (float)iVar1;
  return;
}


