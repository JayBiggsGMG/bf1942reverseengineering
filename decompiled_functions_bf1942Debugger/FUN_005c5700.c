/*
 * Program: BF1942_r.exe
 * Function: FUN_005c5700
 * Entry: 005c5700
 * Naming: address-based
 */


void FUN_005c5700(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_005c5424();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


