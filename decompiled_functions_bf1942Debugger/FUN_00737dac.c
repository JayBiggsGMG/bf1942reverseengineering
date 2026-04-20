/*
 * Program: BF1942_r.exe
 * Function: FUN_00737dac
 * Entry: 00737dac
 * Naming: address-based
 */


bool FUN_00737dac(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 0xc))();
  return iVar1 == 4;
}


