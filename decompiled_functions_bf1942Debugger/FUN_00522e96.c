/*
 * Program: BF1942_r.exe
 * Function: FUN_00522e96
 * Entry: 00522e96
 * Naming: address-based
 */


void FUN_00522e96(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 local_4 [4];
  
  uVar1 = 0;
  if (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0) {
    uVar1 = **(undefined4 **)(in_ECX + 4);
  }
  FUN_004dbb29(local_4,uVar1);
  return;
}


