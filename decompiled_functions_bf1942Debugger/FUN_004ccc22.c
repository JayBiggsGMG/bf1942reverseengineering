/*
 * Program: BF1942_r.exe
 * Function: FUN_004ccc22
 * Entry: 004ccc22
 * Naming: address-based
 */


void FUN_004ccc22(void)

{
  int iVar1;
  undefined4 in_ECX;
  undefined4 in_EDX;
  
  iVar1 = FUN_004cc7b5(in_ECX,in_EDX);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xd8) = 1;
  }
  return;
}


