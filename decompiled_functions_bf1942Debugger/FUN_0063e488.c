/*
 * Program: BF1942_r.exe
 * Function: FUN_0063e488
 * Entry: 0063e488
 * Naming: address-based
 */


undefined4 FUN_0063e488(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + 0x40);
  *(undefined4 *)(in_ECX + 0x40) = 0;
  return uVar1;
}


