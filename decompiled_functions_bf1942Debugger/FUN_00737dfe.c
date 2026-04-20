/*
 * Program: BF1942_r.exe
 * Function: FUN_00737dfe
 * Entry: 00737dfe
 * Naming: address-based
 */


bool FUN_00737dfe(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 0xc))();
  return iVar1 == 4;
}


