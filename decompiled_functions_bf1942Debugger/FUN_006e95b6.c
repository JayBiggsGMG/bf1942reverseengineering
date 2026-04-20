/*
 * Program: BF1942_r.exe
 * Function: FUN_006e95b6
 * Entry: 006e95b6
 * Naming: address-based
 */


bool FUN_006e95b6(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 0xc))();
  return iVar1 == 0x18;
}


