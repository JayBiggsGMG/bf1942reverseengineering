/*
 * Program: BF1942_r.exe
 * Function: FUN_0046c2d5
 * Entry: 0046c2d5
 * Naming: address-based
 */


bool FUN_0046c2d5(void)

{
  int iVar1;
  
  if (DAT_00c285dc == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*DAT_00c285dc + 0x50))();
  }
  return iVar1 != 0;
}


