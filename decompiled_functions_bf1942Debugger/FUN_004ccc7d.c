/*
 * Program: BF1942_r.exe
 * Function: FUN_004ccc7d
 * Entry: 004ccc7d
 * Naming: address-based
 */


int FUN_004ccc7d(void)

{
  int iVar1;
  undefined4 in_ECX;
  undefined4 in_EDX;
  
  iVar1 = FUN_004cc7b5(in_ECX,in_EDX);
  if (iVar1 == 0) {
    return 0;
  }
  return iVar1 + 0xdc;
}


