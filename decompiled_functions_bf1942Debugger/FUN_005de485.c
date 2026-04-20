/*
 * Program: BF1942_r.exe
 * Function: FUN_005de485
 * Entry: 005de485
 * Naming: address-based
 */


void FUN_005de485(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = FUN_006afde3();
  *(byte *)(in_ECX + 0x414) = (byte)(uVar1 >> 3) & 1;
  if ((uVar1 >> 3 & 1) != 0) {
    thunk_FUN_00422159(9,0);
  }
  return;
}


