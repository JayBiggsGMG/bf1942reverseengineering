/*
 * Program: BF1942_r.exe
 * Function: FUN_00686b87
 * Entry: 00686b87
 * Naming: address-based
 */


bool FUN_00686b87(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX == (int *)0x0) {
    return false;
  }
  iVar1 = (**(code **)(*in_ECX + 8))(0xc47c);
  return iVar1 != 0;
}


