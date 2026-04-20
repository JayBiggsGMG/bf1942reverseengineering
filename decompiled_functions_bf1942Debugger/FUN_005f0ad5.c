/*
 * Program: BF1942_r.exe
 * Function: FUN_005f0ad5
 * Entry: 005f0ad5
 * Naming: address-based
 */


int FUN_005f0ad5(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x264);
  *piVar1 = *piVar1 + 1;
  return *piVar1;
}


