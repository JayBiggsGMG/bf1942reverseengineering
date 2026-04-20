/*
 * Program: BF1942_r.exe
 * Function: FUN_0052129b
 * Entry: 0052129b
 * Naming: address-based
 */


bool FUN_0052129b(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 0x60))();
  return iVar1 == 10;
}


