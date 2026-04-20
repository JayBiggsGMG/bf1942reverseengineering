/*
 * Program: BF1942_r.exe
 * Function: FUN_004ccc38
 * Entry: 004ccc38
 * Naming: address-based
 */


undefined4 FUN_004ccc38(void)

{
  int iVar1;
  undefined4 in_ECX;
  undefined4 in_EDX;
  
  iVar1 = FUN_004cc7b5(in_ECX,in_EDX);
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 0xd8);
}


