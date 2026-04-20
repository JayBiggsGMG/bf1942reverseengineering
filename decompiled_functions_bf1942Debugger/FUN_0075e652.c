/*
 * Program: BF1942_r.exe
 * Function: FUN_0075e652
 * Entry: 0075e652
 * Naming: address-based
 */


float10 FUN_0075e652(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 0x1c))();
  return (float10)iVar1;
}


