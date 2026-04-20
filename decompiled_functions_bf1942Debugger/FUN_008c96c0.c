/*
 * Program: BF1942_r.exe
 * Function: FUN_008c96c0
 * Entry: 008c96c0
 * Naming: address-based
 */


void FUN_008c96c0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_008c903a();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


