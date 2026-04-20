/*
 * Program: BF1942_r.exe
 * Function: FUN_005dba67
 * Entry: 005dba67
 * Naming: address-based
 */


void FUN_005dba67(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_005dab59();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


